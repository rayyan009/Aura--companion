# Project Status — Project Aura (Web Architecture Migration)

**Current Phase:** Phase 2 — Architecture Migration (Transitioning from Native Raylib to React + C++ Crow Web App)
**Last Updated:** 2026-12-04
**Build Status:** Ready for Web Migration

---

## Migration Overview
Project Aura is transitioning from a native Raylib desktop application to a modern **Full-Stack Web Application**:
- **Frontend:** React + TypeScript, Vite, Tailwind CSS, Framer Motion, Three.js, React Three Fiber, Drei, Lucide React.
- **Backend:** C++17, Crow REST API framework, nlohmann/json, SQLite3, libcurl.

---

## Migration Report

### 1. What is Already Complete
- GCC 16.2.0, CMake, and Windows toolchain configured and verified.
- Project root, Git repository, and asset folder structure (`assets/models`, `assets/textures`, etc.).
- Official brand identity, color palettes (deep navy, midnight blue, cyan, purple, pink accents), and futuristic UI design specifications.

### 2. What Can Be Reused
- Asset folders (`assets/models/`, `assets/textures/`).
- Future DSA implementations (`Graph`, `MaxHeap`, `Trie`, `HashTable`), SQLite database repository patterns, and AI provider client code.
- Persona instruction sets and configuration models.

### 3. What Must Be Changed
- **UI Architecture:** Remove Raylib immediate-mode rendering for the frontend; replace with a fully responsive, animated React SPA using Tailwind CSS and Lucide React icons.
- **3D Rendering:** Replace C++ Raylib 3D primitive drawing with React Three Fiber (`@react-three/fiber`) and Three.js for loading GLB/glTF companion models with smooth animations and lighting.
- **Backend Communication:** Introduce Crow HTTP framework in C++ to expose REST endpoints (`/api/chat`, `/api/companions`, `/api/memories`, `/api/settings`) consumed by the React frontend.

### 4. Proposed Directory Structure
```
Aura/
├── backend/                  # C++17 Backend Service
│   ├── src/
│   │   ├── core/             # Application lifecycle & config
│   │   ├── api/              # Crow REST API endpoints
│   │   ├── ai/               # libcurl AIClient (OpenAI, Gemini)
│   │   ├── personas/         # PersonaManager & Personalities
│   │   ├── chat/             # ChatManager & Conversation
│   │   ├── memory/           # MemoryManager & DSA indices
│   │   └── storage/          # SQLite3 database & repositories
│   ├── include/              # Public headers
│   └── CMakeLists.txt
├── frontend/                 # React + TypeScript Web App
│   ├── src/
│   │   ├── components/       # UI cards, buttons, chat bubbles
│   │   ├── pages/            # Welcome, CompanionSelection, Chat, Memory, Settings, Custom
│   │   ├── services/         # API client (Axios / fetch)
│   │   ├── 3d/               # React Three Fiber Canvas & Companion models
│   │   ├── App.tsx
│   │   └── main.tsx
│   ├── package.json
│   └── vite.config.ts
├── assets/                   # Shared 3D models (.glb/.gltf), textures
├── PROJECT_STATUS.md
└── DEVELOPMENT_PLAN.md
```

### 5. Dependencies
- **Backend:** Crow, nlohmann/json, SQLite3, libcurl, CMake.
- **Frontend:** React, TypeScript, Vite, Tailwind CSS, Framer Motion, Three.js, @react-three/fiber, @react-three/drei, lucide-react.
