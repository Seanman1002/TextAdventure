C++ RPG & 2D Tile Engine Portfolio Roadmap


Phase 1: Text Adventure RPG (Pure C++ Console)

• [x] Stat allocation loop (Strength, Endurance, Agility, Charisma, Luck)
• [x] Parallel arrays for items, materials, and carry-weight limit
• [x] Finish wiring material weight lookup + derived stats (HP = (endurance + strength) * 2, Dodge based on agility & luck)
• [ ] 3-room exploration loop + first turn-based enemy encounter
• [ ] Refactor into separate .h / .cpp files using structs/classes (Player, Item, Enemy)

Phase 2: Lightweight 2D Tile Engine (C++ + SFML or SDL3)

• [ ] Window creation, main game loop (processInput -> update -> render), and frame timing (deltaTime)
• [ ] 2D Tilemap renderer (16x16 or 32x32 pixel grid loaded from a simple text/CSV map file)
• [ ] Sprite sheet loader & keyboard grid movement with tile collision checks (walls, water, doors)
• [ ] Audio manager for retro sound effects and chiptune background music
• [ ] On-screen UI & dialogue box renderer (HP, stats, inventory list, NPC text)

Phase 3: Ultima / Realms of Antiquity-Style Graphical RPG

• [ ] Overworld map + town/dungeon transitions built on top of the custom 2D engine
• [ ] Turn-based tactical combat and NPC dialogue/quest flags
• [ ] Save/load game state to disk (fstream)
• [ ] Publish clean source code, build instructions (Linux/CMake), and playable release on GitHub (Seanman1002)

Additional Ideas Section
•[ ] 3-Room Prototype: Town Gate -> Forest Path (search for loot) -> Cellar (Giant Rat / Goblin encounter).
•[ ] Economy Formula: Charisma barter discount (2% per 2 points above 10, capped at 45% off) for future town shops.
