
# Antenna Control and Tracking

This module provides stubs for a complete antenna tracking pipeline suitable for ground-station operations.

## Subsystems
- **controller/**: Low-level motor interfaces, PID loops, and safety interlocks for Az/El drives.
- **tracker/**: Orbit prediction from TLE ephemerides, coordinate transforms, and pass scheduling.

## Data Flow (high level)
`OrbitPredictor` → `PointingModel` → `AntennaController` (PID) → `ServoDriver`

## Notes
- All files are C++ stubs with minimal logic and TODO markers.
- Replace I/O stubs with platform-specific drivers (GPIO, CAN, RS-485, etc.).
