/*
 * The dongle's side of a switch, for a dongle that serves more than one
 * keyboard: both are weak in behavior_dual_mode.c, and such a dongle's own
 * code may define them instead. `from` and `slot` are ZMK's peripheral
 * slots (a key event's source).
 */
#pragma once

#include <stdbool.h>
#include <stdint.h>

/* Send &dual_mode, pressed on the half in slot `from`, on to `slot`?
 * Default: yes, to every slot. */
bool dual_mode_same_board(uint8_t from, uint8_t slot);

/* After &dual_mode is sent on: let go of the halves, so the right half
 * joins the restarting left half and not the dongle. Default: every half,
 * for `seconds` (CONFIG_ZMK_DUAL_MODE_HANDOFF_PAUSE_S). */
void dual_mode_let_go(uint8_t from, int seconds);
