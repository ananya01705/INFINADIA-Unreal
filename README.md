# INFINADIA — Unreal Engine 5 prototype

Native Unreal Engine implementation track. Kept separate from the original project and the Unity prototype.

## Included foundation
- Four shared mystery case packs in `Content/Data/cases.json`.
- Native C++ case data structs.
- A `UGameInstanceSubsystem` for loading a case, unlocking evidence through prerequisites, and checking theory requirements.
- Minimal Unreal project/module scaffolding.

## Open
1. Install a compatible Unreal Engine 5 version.
2. Clone this repository.
3. Open `INFINADIA.uproject`.
4. Allow Unreal to generate project files and compile the C++ module.
5. Add the subsystem to a test map's Blueprint/UI flow and load the JSON data from `Content/Data/cases.json`.

This is a gameplay foundation, not yet a finished 3D level. The next local step is to build a small Lumen-lit investigation scene, third-person controller, interactable evidence actors, and UMG UI.

## Architecture
- `Source/INFINADIA/Public/INFINADIAData.h`: reflected data structures.
- `Source/INFINADIA/Public/INFINADIAProgressSubsystem.h` and Private implementation: case progression.
- `Content/Data/cases.json`: engine-neutral narrative data.

## Backend
Use the same authenticated API/Supabase project as the Unity client. Never embed a service-role key in a packaged game. Save progress by user ID plus case ID.
