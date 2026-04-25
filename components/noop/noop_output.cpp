#include "noop_output.h"

namespace esphome::noop {

void NoopOutput::write_state(float state) {
  (void) state;
}

}  // namespace esphome::noop
