import esphome.codegen as cg
from esphome.components import output
import esphome.config_validation as cv
from esphome.const import CONF_ID

CONF_OUTPUTS = "outputs"

multipwm_ns = cg.esphome_ns.namespace("multipwm")
MultiPwmOutput = multipwm_ns.class_("MultiPwmOutput", output.FloatOutput)

CONFIG_SCHEMA = output.FLOAT_OUTPUT_SCHEMA.extend(
    {
        cv.Required(CONF_ID): cv.declare_id(MultiPwmOutput),
        cv.Required(CONF_OUTPUTS): cv.All(
            cv.ensure_list(cv.use_id(output.FloatOutput)), cv.Length(min=1)
        ),
    }
)


async def to_code(config):
    var = cg.new_Pvariable(config[CONF_ID])
    await output.register_output(var, config)

    for child_id in config[CONF_OUTPUTS]:
        child = await cg.get_variable(child_id)
        cg.add(var.add_output(child))
