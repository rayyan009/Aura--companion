# Aura 3D Companion Assets Guide

## Directory Layout

- `models/friend/` — Friendly Aura mascot model
- `models/teacher/` — Professor/Academic Aura variant model
- `models/doctor/` — Doctor Aura variant model
- `models/lawyer/` — Lawyer Aura variant model
- `models/custom/` — Custom companion models
- `textures/` — PBR or diffuse textures referenced by models
- `animations/` — External animation clips (if separated)
- `fonts/` — Custom UI typography (`.ttf` / `.otf`)
- `sounds/` — Optional UI/notification sound effects

## Supported Model Formats

The React Three Fiber frontend will support:
- **`.glb` / `.gltf`** (Recommended — supports embedded meshes, PBR materials, textures, and skeletal animations)
- `.obj` (Static geometry + `.mtl`)
- `.iqm` (Inter-Quake Model, animated)
- `.m3d` (Model 3D)

## Current Status

The 3D companion system has not been implemented yet. Place future `.glb` or `.gltf` assets in the corresponding `assets/models/<companion>/` directories when the React Three Fiber loader is added.
