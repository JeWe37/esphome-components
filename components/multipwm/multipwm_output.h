#pragma once

#include <vector>

#include "esphome/components/output/float_output.h"

namespace esphome::multipwm {

class MultiPwmOutput : public output::FloatOutput {
 public:
  void add_output(output::FloatOutput *output) { this->outputs_.push_back(output); }

 protected:
  void write_state(float state) override;

  std::vector<output::FloatOutput *> outputs_;
};

}  // namespace esphome::multipwm
