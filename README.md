# ESPHome Output Components

Local external components for ESPHome:

- `multipwm`: fan one float output level out to multiple existing float outputs
- `noop`: accept float output writes without touching hardware

## Installation

```yaml
external_components:
  - source:
      type: git
      url: https://github.com/JeWe37/esphome-output-components.git
      ref: main
      path: components
    components: [multipwm, noop]
```

## Example

```yaml
output:
  - platform: ledc
    id: pwm_a
    pin: GPIO13
    frequency: 200 Hz
  - platform: ledc
    id: pwm_b
    pin: GPIO10
    frequency: 200 Hz
  - platform: multipwm
    id: shared_pwm
    outputs:
      - pwm_a
      - pwm_b

light:
  - platform: monochromatic
    name: "Shared PWM"
    output: shared_pwm
```
