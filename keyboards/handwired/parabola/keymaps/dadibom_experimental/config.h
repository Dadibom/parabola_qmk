// SPDX-License-Identifier: GPL-2.0-or-later
#pragma once

#define TAPPING_TERM 200
#define QUICK_TAP_TERM 0

#define MOUSEKEY_DELAY 0
#define MOUSEKEY_INTERVAL 16
#define MOUSEKEY_WHEEL_DELAY 0
#define MOUSEKEY_MAX_SPEED 6
#define MOUSEKEY_TIME_TO_MAX 64

// Opt-in tap-hold improvements. Tune independently if needed.
#define CHORDAL_HOLD
#define PERMISSIVE_HOLD
#define FLOW_TAP_TERM 150
#define LAYER_LOCK_IDLE_TIMEOUT 30000
// #define SPECULATIVE_HOLD  // Try separately (can affect mouse shortcuts).
