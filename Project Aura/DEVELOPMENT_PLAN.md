# Development Plan — Project Aura (Web Architecture Migration)

## Overview
Project Aura is a personalized AI companion web application combining a high-performance C++17 Crow REST backend with a modern React, TypeScript, Tailwind CSS, and Three.js frontend.

---

## Development Phases

### Phase 1: Environment & Initial Setup (Completed)
- Toolchain validation (GCC 16.2.0, CMake, Windows 64-bit).
- Base repository and asset directory setup.

### Phase 2: Architecture Migration (Current)
- Reorganize project structure into `backend/` and `frontend/`.
- Initialize React + Vite + Tailwind CSS frontend.
- Configure C++ Crow HTTP server backend.

### Phase 3: Complete Web Frontend
- Build all screens: Welcome, Companion Selection, Chat Interface, Memory Dashboard, Custom Companion Builder, Settings, Media Generation.
- Apply futuristic dark-navy theme, glowing accents, and smooth Framer Motion transitions.

### Phase 4: 3D Companion System (React Three Fiber)
- Three.js & R3F canvas setup.
- GLB/glTF model loader, lighting, shadows, and expressive animation states (Idle, Thinking, Talking, Happy).

### Phase 5: C++ Crow Backend & DSA
- Crow web server integration (`/api/chat`, `/api/companions`, `/api/memories`, `/api/settings`).
- Manual C++ DSA implementations (`Graph`, `MaxHeap`, `Trie`, `HashTable`) integrated into memory management.

### Phase 6: SQLite & Long-Term Memory
- SQLite3 database persistence for conversations and long-term memories.
- DSA indexing for fast prefix search and relationship retrieval.

### Phase 7: AI Integration (OpenAI & Gemini)
- `libcurl` asynchronous API client in C++ backend.
- Secure API key management and prompt engineering with persona instructions.

### Phase 8: Personas & Custom Companion Builder
- Friend, Teacher/Professor, Doctor, Lawyer, Elderly, and Custom Companion creation endpoints.

### Phase 9: Media Generation
- Image generation API integration and local preview gallery.

### Phase 10: Complete Integration & Testing
- End-to-end testing between React frontend and C++ backend.
- Performance optimization and bug fixing.

### Phase 11: Final Documentation & Release
- Comprehensive README, build guides, API documentation, and production deployment instructions.
