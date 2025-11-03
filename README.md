<p align="center">
  <img src="_assets/ground-station-os.png" width="175">
</p>

# lozoya-ground-station-os

[![Buy Me A Coffee](https://img.shields.io/badge/Donate-Buy%20Me%20A%20Coffee-FFDD00?logo=buymeacoffee&logoColor=white)](https://www.buymeacoffee.com/clozoya172b)
[![Patreon](https://img.shields.io/badge/Support-Patreon-051D34?logo=patreon&logoColor=white)](https://www.patreon.com/lozoya)
[![Ko-fi](https://img.shields.io/badge/Tip-Ko%E2%80%91fi-FF5E5B?logo=kofi&logoColor=white)](https://ko-fi.com/lozoya)
![License](https://img.shields.io/badge/license-AGPL--3.0-blue)

**Ground Station Operating System**

A modular framework for ground segment operations: telemetry, telecommand, scheduling, simulation, and operator tooling.
Designed for real-time mission control and test ranges, with clear interfaces for radios, links, and
spacecraft/vehicle protocols.

The goal is to provide a compact, stable core with well-defined interfaces at the edges, 
a certifiable-style runtime and a set of ground-station services that are portable across hardware and networks.

- Clear **interfaces** for radios, modems, and transports (Ethernet, Serial, UDP/TCP).  
- Extensible **protocol adapters** (CCSDS frames/packets, custom uplink/downlink, Protobuf/CBOR/JSON).  
- Operator **HMI** hooks for dashboards, scripting, and automation.  
- Safety & security patterns suitable for aerospace/defense ground systems.

---

## Repository Layout

```
_assets/         # Logos, diagrams, UI screenshots
app/             # Example applications (eg. TM/TC console, pass scheduler)
ccsds/           # CCSDS packet & transfer frame helpers (enc/dec, VCIDs, FEC hooks)
comms/           # Transports (UDP/TCP, Serial), radio drivers, link-layer mux/demux
control/         # Automation blocks (PID/PI), command rate limiting, safing sequences
docs/            # Design docs, ICDs, ops checklists
ground/          # Ground-segment services (telemetry router, command router, event bus)
middleware/      # Pub/Sub, services (req/rep), params, timebase, event log
mission/         # Pass prediction, contact plans, scheduler, timelines
operators/       # Operator UI/HMI hooks, hotkeys, macro scripts, alerts
platform/        # OS abstraction, threading, timers, file I/O, sockets
rt/              # Real-time loop configs, cyclic executives for critical services
security/        # AuthN/Z, key management, signing/verification, audit
sensors/         # Antenna control, GPS/GNSS time, signal quality telemetry
storage/         # Recording & replay (PCAP/TS/JSONL), metadata, NV journals
tests/           # Unit/integration/HIL tests
tools/scripts/   # CLI tools for replay, decode, inject, export
```

---

## Features

- **Telemetry routing** with topic-based filtering and recording.  
- **Telecommand uplink** with rate limiting, interlocks, and confirmations.  
- **CCSDS helpers** for space packet and transfer frame encoding/decoding.  
- **Pass scheduler** for ground contacts (seed with TLEs; plug in propagator).  
- **Recording & replay** for test and training.  
- **Security hooks** for signing, verification, and operator authentication.  

---

## Build Targets

- Portable C/C++ core for services requiring hard timing.  
- Optional Python/JS adapters for operator tooling and dashboards.  
- CMake project files (add in `/platform`), plus stubs for Bazel/Make as needed.

---

## Support This Work

Open source engineering takes a lot of time and coffee. If you would like to directly support ongoing research,
development, and maintenance of these tools, you can do so here:

[![Buy Me A Coffee](https://img.shields.io/badge/Donate-Buy%20Me%20A%20Coffee-FFDD00?logo=buymeacoffee&logoColor=white)](https://www.buymeacoffee.com/clozoya172b)

[![Patreon](https://img.shields.io/badge/Support-Patreon-051D34?logo=patreon&logoColor=white)](https://www.patreon.com/lozoya)

[![Ko-fi](https://img.shields.io/badge/Tip-Ko%E2%80%91fi-FF5E5B?logo=kofi&logoColor=white)](https://ko-fi.com/lozoya)

Your support helps keep the project healthy and moving forward.

---

## License

This project is licensed under the GNU Affero General Public License v3.0 (AGPL-3.0). Any modified version made
available to users over a network must also be released under the AGPL-3.0. See the LICENSE file for full details.

![License](https://img.shields.io/badge/license-AGPL--3.0-blue)

---
