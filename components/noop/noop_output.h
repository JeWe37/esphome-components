#pragma once

#include "esphome/components/output/float_output.h"

namespace esphome::noop {

class NoopOutput : public output::FloatOutput {
 protected:
  void write_state(float state) override;
};

}  // namespace esphome::noop
