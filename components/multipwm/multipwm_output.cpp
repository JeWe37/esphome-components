#include "multipwm_output.h"

namespace esphome::multipwm {

void MultiPwmOutput::write_state(float state) {
  for (auto *output : this->outputs_) {
    output->set_level(state);
  }
}

}  // namespace esphome::multipwm
