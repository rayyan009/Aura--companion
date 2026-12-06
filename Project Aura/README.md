# Aura — Personalized 3D AI Companion

**Aura** is a full-stack AI companion project. The web frontend is built with **React and TypeScript on Vite**, and the backend is built with **C++17, Crow, nlohmann/json, libcurl, and SQLite**.

---

## Project Structure

```text
Aura/
├── backend/
│   ├── src/
│   │   ├── core/      # Application lifecycle
│   │   └── main.cpp   # Crow REST API
│   ├── config/
│   ├── data/
│   └── CMakeLists.txt
├── frontend/
│   ├── src/
│   ├── public/
│   ├── index.html
│   └── package.json
├── assets/
│   └── models/
├── DEVELOPMENT_PLAN.md
├── PROJECT_STATUS.md
└── README.md
```

---

## Environment & Dependencies

### Core Toolchain
- **OS**: Windows 10/11 (64-bit)
- **C++ Compiler**: C++17 or newer (`WinLibs MinGW-w64 GCC`, or MSVC)
- **Backend Build**: CMake 3.20+ and MinGW Makefiles
- **Frontend**: Node.js, React, TypeScript, and Vite
- **Backend Libraries**: Crow, nlohmann/json, and SQLite3

### Windows Installation Commands (via `winget`)
```powershell
winget install --id BrechtSanders.WinLibs.POSIX.UCRT -s winget
winget install --id Kitware.CMake -s winget
```

---

## Build & Run Instructions

### Configure and Build the Backend
```powershell
cmake -S backend -B backend/build -G "MinGW Makefiles"
cmake --build backend/build -j
```

### Run the Backend
```powershell
.\backend\build\Aura.exe
```

The backend listens on `http://localhost:18080`.

### Run the Frontend
```powershell
cd frontend
npm install
npm run dev
```

The Vite server runs on `http://localhost:5173` and proxies `/api` requests to the backend.

---

## Configuration & Security

- Never commit API keys or local secrets.
- Copy `config/config.example.json` to `config/config.json` (git-ignored) or set the `AURA_API_KEY` environment variable when AI integration is enabled in Phase 4.

---

## 3D Assets

See [assets/README.md](assets/README.md) for supported 3D formats (`.glb` / `.gltf`), directory mapping per companion, and how to replace the current temporary 3D primitive placeholder with custom models.
