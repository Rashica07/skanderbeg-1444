# Skënderbeu: 1444

> **A high-end, bleak, third-person tactical action-stealth game set in the unforgiving mountains and stone fortresses of 15th-century Albania, mapping a hyper-realistic depiction of the guerrilla campaign.**

## 🎮 Core Concept

Command the legendary Skanderbeg through a meticulously crafted historical sandbox. Master brutal, physics-driven melee combat. Leverage the terrain to outmaneuver superior forces. Survive impossible odds through tactical cunning, precise timing, and relentless determination.

---

## ⚔️ Hardcore Tactical Melee Combat

### Mortal Shell-Inspired System
- **Directional Blocking:** Hold shield in eight directions to mitigate incoming damage
- **Precision Parries:** Time your block perfectly to riposte and stagger enemies
- **Weight-Driven Strikes:** Every weapon has distinct swing speed, reach, and impact mass
- **Hit-Stop Frame Lag:** Impacts freeze for milliseconds—visceral feedback on every connection

### Physics Collision Sweeps
- **Precise Hitbox Detection:** Weapon collisions calculated via physics rays, not area triggers
- **Environmental Interactions:** Swing weapons into obstacles; momentum carries you forward
- **Knockback Physics:** Enemies ragdoll realistically on heavy impact
- **Stamina-Gated Actions:** Every swing, block, and dodge consumes precious stamina

### Combat Flow
- **High-Risk, High-Reward:** Aggressive play deals massive damage but leaves you vulnerable
- **Defensive Positioning:** Retreat strategically; use terrain and architecture for tactical advantage
- **Enemy Positioning:** Surround yourself and you will be overwhelmed; isolation is survival
- **Real-Time Consequence:** Mistakes cost health; management is critical

---

## 👁️ Optimization-First Stealth System

### Asynchronous Raycast Detection Matrix
- **5 Hz Evaluation Rate:** Enemy awareness updates 5 times per second, not every frame
- **Multi-Raycast Architecture:** Non-blocking shadow and foliage coverage calculations
- **C++ Backend:** Custom stealth plugin in C++ ensures minimal CPU overhead
- **Parallel Processing:** Detection runs on separate threads without stalling game logic

### Environmental Shadow Factors
- **Dynamic Lighting:** Real-time torchlight and window illumination drive visibility
- **Shadow Depth Calculation:** Measure how deep you are in darkness relative to enemy perception
- **Foliage Coverage Analysis:** Dense vegetation provides measurable stealth bonuses
- **Sound Propagation:** Footstep noise carries realistically through stone corridors

### Stealth Gameplay
- **Break Line-of-Sight:** Enemies lose track if you disappear behind structures
- **Exploit Darkness:** Extinguish torches; leverage enemy lantern limits
- **Manipulate Patrols:** Throw objects to redirect enemy movement
- **Silent Takedowns:** Approach unaware enemies from behind for instant, quiet eliminations

---

## 🏰 Self-Contained Sandbox Zones

### Fortress Networks
- **Fortress of Krujë:** Primary setting; densely packed with interconnected chambers, tunnels, and defensive positions
- **Non-Linear Exploration:** Multiple approach routes to objectives; no mandatory paths
- **Verticality:** Tower climbs, descents, and ledge navigation add strategic depth
- **Destructible Elements:** Collapse barricades, destroy barriers, or disable defenses

### Asynchronous Level Streaming
- **Chunk-Based Loading:** Large environments divided into manageable zones
- **Seamless Transitions:** No loading screens; distant chunks unload transparently
- **Memory Efficiency:** Total RAM footprint stays below strict limits
- **Fog-Based Culling:** Heavy atmospheric fog naturally hides chunk boundaries

### Dynamic Environmental Storytelling
- **Readable Destruction:** Visual evidence of past battles and sieges
- **Discoverable Documents:** Letters, orders, and plans scattered throughout
- **NPC Encounters:** Allies, prisoners, and desperate civilians populate the world
- **Reactive Environments:** Destroying enemy supplies or disabling siege weapons changes available routes

---

## 🎨 Visual Style

### Unreal Engine 5 Core Pipeline

#### Nanite Virtual Geometry
- **Cinematic Stone Assets:** High-detail fortress architecture with photogrammetry-sourced textures
- **No Manual LOD:** Nanite automatically manages detail levels across distances
- **Massive World Scale:** Render complex environments without polygon budget concerns

#### Lumen Real-Time Raytracing
- **Dynamic Time-of-Day:** Sun position affects shadow direction, intensity, and color
- **Torch Illumination:** Bouncing light from player torches affects enemy detection and ambiance
- **Global Illumination:** Secondary light bounces add depth without pre-computation
- **Real-Time Caustics:** Water reflections and surface details update continuously

#### High-Resolution Material Painting
- **Physically-Based Materials:** Stone, cloth, metal, and leather with subsurface scattering
- **Weathering Details:** Moss growth, blood stains, and wear patterns tell stories
- **Surface Micro-Details:** Normal maps and parallax occlusion add tactile depth
- **Historical Accuracy:** Armor, clothing, and architecture reflect 15th-century craftsmanship

### Art Direction
- **Bleak Color Palette:** Desaturated grays, blacks, and earth tones; rare splashes of color
- **Cinematic Framing:** Camera angles and depth-of-field enhance storytelling moments
- **Environmental Hazards:** Visible dangers (crumbling walls, unstable bridges) communicate risks
- **Result:** Oppressive, immersive atmosphere matching the historical brutality

---

## 🏗️ Technical Architecture

### Engine & Tools
- **Engine:** Unreal Engine 5
- **Language:** C++ (core systems, optimization layers) / Blueprints (gameplay, prototyping)
- **Physics:** Unreal's physics engine with custom collision sweeps for melee detection
- **Asset Pipeline:** Maya / Blender for modeling, Substance Painter for texturing, MetaHuman for characters

### Core Systems

#### Melee Combat Engine
- **Weapon Class:** Base class defining swing arcs, damage values, and reach
- **Directional Blocking:** Shield orientation tracked in eight directions
- **Impact Response:** Knockback calculations, stamina drain, and sound generation
- **Combo System:** Chain attacks with timing-based damage bonuses

#### Stealth & Awareness
- **Enemy AI Awareness State Machine:** Unaware → Suspicious → Alert → Searching
- **Multi-Raycast Detection:** Simultaneous line-of-sight checks from multiple enemy eye positions
- **Shadow Evaluation:** Per-frame shadow depth calculation for stealth bonus
- **Audio Signature Tracking:** Footstep distance and noise level affect detection radius

#### Level Streaming Manager
- **Chunk Registry:** Dynamic loading/unloading based on player proximity
- **Memory Budget:** Hard limits prevent exceeding available RAM
- **Transition Smoothing:** Fade effects mask chunk boundary crossings
- **State Persistence:** Chunk changes (destroyed walls, dead bodies) persist across reload

#### Game State & Progression
- **Objective Tracker:** Track primary and secondary goals
- **Consequence System:** Player actions affect NPC availability and story outcomes
- **Checkpoint Manager:** Save/restore system tied to narrative moments
- **New Game+:** Replays with increased difficulty and additional story context

---

## 📋 Game Features

### Tactical Objective-Based Missions
- **Primary Goals:** Assassinate targets, retrieve documents, disable siege equipment
- **Secondary Goals:** Rescue prisoners, gather intelligence, sabotage supply lines
- **Failure States:** Alarms trigger reinforcements; stealth is compromised
- **Variable Success:** Achieve objectives through combat, stealth, or hybrid approaches

### Deep Enemy AI
- **Guard Patrols:** Predictable routes; broken by disturbances or alerts
- **Reinforcement Waves:** Alerted enemies call for backup from nearby garrisons
- **Squad Tactics:** Enemy groups coordinate attacks; isolated targets are easier
- **Learning Behavior:** Advanced AI adjusts strategy based on player patterns

### Character Progression
- **Weapon Mastery:** Unlock new techniques and combos through use
- **Ability Trees:** Invest in stamina, carrying capacity, or stealth bonuses
- **Equipment Upgrades:** Forge better armor and sharpen weapons with salvaged materials
- **Historical Perks:** Gain tactical bonuses for accomplishing historically significant feats

### Environmental Variety
- **Multiple Fortresses:** Beyond Krujë, infiltrate enemy strongholds and mountain outposts
- **Seasonal Changes:** Environments shift with time-of-day and weather
- **Dynamic Events:** Discover special encounters during explorations
- **Secret Passages:** Hidden routes reward thorough exploration

---

## 🚀 Getting Started

### Prerequisites
- Unreal Engine 5.3 or later
- Visual Studio 2022 (Windows) or Xcode 14+ (Mac)
- Git for version control

### Installation
```bash
git clone https://github.com/Rashica07/skanderbeg-1444.git
cd skanderbeg-1444
# Generate Visual Studio project files
./GenerateProjectFiles.bat  # Windows
./GenerateProjectFiles.sh   # macOS/Linux
```

### Opening the Project
1. Open `Skanderbeg1444.uproject` with Unreal Engine 5
2. Allow shader compilation (this may take several minutes on first load)
3. Navigate to `Content/Maps/Fortress_Kruje` to load the main level

### Playing
1. Click **Play** (or press **Alt+P**) to launch in-editor
2. **WASD** to move
3. **Mouse** to look around and aim
4. **Left Click** to attack
5. **Right Click** to block/parry
6. **Shift** to sprint (costs stamina)
7. **E** to interact (loot, activate, talk)
8. **TAB** for inventory management

### Building for Distribution
```bash
# Cook and package for Windows
./Binaries/Win64/UE4Editor.exe Skanderbeg1444 -run=Cook -targetplatform=Windows -cookonthefly=False
```

---

## 📂 Project Structure

```
skanderbeg-1444/
├── Binaries/
├── Content/
│   ├── Maps/
│   │   ├── Fortress_Kruje.umap
│   │   ├── Outpost_North.umap
│   │   └── Stronghold_Ottoman.umap
│   ├── Characters/
│   │   ├── Skanderbeg/
│   │   │   ├── SK_Skanderbeg.uasset
│   │   │   ├── BP_Skanderbeg.uasset
│   │   │   └── Animations/
│   │   └── Enemies/
│   │       ├── SK_Guard.uasset
│   │       └── BP_EnemyGuard.uasset
│   ├── Weapons/
│   │   ├── Sword/
│   │   ├── Spear/
│   │   └── Shield/
│   ├── Environments/
│   │   ├── Fortress/
│   │   ├── Mountains/
│   │   └── Materials/
│   ├── AI/
│   │   ├── Behavior_Trees/
│   │   └── Blackboards/
│   ├── Blueprint/
│   │   ├── BP_PlayerController.uasset
│   │   ├── BP_GameMode.uasset
│   │   └── BP_LevelStreamer.uasset
│   └── Audio/
│       ├── SFX/
│       │   ├── Combat/
│       │   ├── Ambient/
│       │   └── UI/
│       └── Music/
├── Source/
│   ├── Skanderbeg1444/
│   │   ├── Private/
│   │   │   ├── Combat/
│   │   │   │   ├── MeleeWeapon.cpp
│   │   │   │   ├── CombatComponent.cpp
│   │   │   │   └── HitDetectionMatrix.cpp
│   │   │   ├── Stealth/
│   │   │   │   ├── StealthAwarenessComponent.cpp
│   │   │   │   ├── RaycastDetectionMatrix.cpp
│   │   │   │   └── ShadowFactorCalculator.cpp
│   │   │   ├── Streaming/
│   │   │   │   ├── ChunkStreamingManager.cpp
│   │   │   │   └── EnvironmentChunk.cpp
│   │   │   └── AI/
│   │   │       ├── EnemyAIController.cpp
│   │   │       └── PatrolBehavior.cpp
│   │   └── Public/
│   │       ├── Combat/
│   │       ├── Stealth/
│   │       ├── Streaming/
│   │       └── AI/
│   └── Skanderbeg1444.Build.cs
├── Plugins/
│   └── StealthDetection/  (Custom C++ plugin)
├── Intermediate/
├── Saved/
└── Skanderbeg1444.uproject
```

---

## 🎯 Development Roadmap

### Phase 1: Foundation (Weeks 1–6)
- [ ] Basic character controller (movement, camera, stamina)
- [ ] Weapon system framework and melee attacks
- [ ] Enemy character and basic patrol AI
- [ ] Level streaming infrastructure

### Phase 2: Combat Polish (Weeks 7–12)
- [ ] Directional blocking and parry mechanics
- [ ] Knockback physics and hit-stop feedback
- [ ] Combo system and attack chaining
- [ ] Sound design and visual effects

### Phase 3: Stealth Systems (Weeks 13–18)
- [ ] Raycast-based enemy detection
- [ ] Shadow factor calculations
- [ ] Stealth state machine and AI awareness
- [ ] Silent takedown mechanics

### Phase 4: World Building (Weeks 19–26)
- [ ] Fortress of Krujë level design
- [ ] Environmental storytelling elements
- [ ] Multiple objective types
- [ ] NPC interactions and dialogue

### Phase 5: Polish & Optimization (Weeks 27–32)
- [ ] Performance profiling and optimization
- [ ] Visual fidelity and shader work
- [ ] Audio implementation and mixing
- [ ] Bug fixes and balance tuning

---

## 🎓 Inspirations & References

- **Mortal Shell:** Tactical melee combat and parry mechanics
- **Sekiro: Shadows Die Twice:** Challenging boss encounters and precision timing
- **Splinter Cell:** Stealth mechanics and dynamic lighting
- **Kingdom Come: Deliverance:** Historical authenticity and non-linear objectives
- **Unreal Engine 5:** Nanite and Lumen technology showcases

---

## 📝 License

This project is licensed under the **MIT License**. See `LICENSE` file for details.

---

## 🤝 Contributing

Contributions are welcome! Please follow these guidelines:

1. **Fork the repository** and create a feature branch (`feature/your-feature-name`)
2. **Commit changes** with clear, descriptive messages
3. **Test thoroughly** (especially combat and AI behavior)
4. **Submit a pull request** with a summary of changes
5. **Code Style:** Follow Unreal Engine 5 naming conventions and C++ best practices

---

## 💬 Support & Feedback

- **Issues:** Report bugs or request features via [GitHub Issues](https://github.com/Rashica07/skanderbeg-1444/issues)
- **Discussions:** Share ideas, gameplay footage, and feedback in [GitHub Discussions](https://github.com/Rashica07/skanderbeg-1444/discussions)
- **Contact:** Reach out directly via GitHub

---

## 🎬 Media & Assets

**Cinematic Trailers:** [Coming Soon]

**Development Diaries:** [Coming Soon]

**Behind-the-Scenes:** [Coming Soon]

---

**Made with precision and historical reverence. Fight with honor. Lead with cunning. Become legendary. ⚔️🏰**