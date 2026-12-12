# La Liga Project — Part #4: Players (Add / Edit / Delete)

Part of the Data Structures course team project: a La Liga management system in C
(teams, players, matches, goals/assists/minutes, player profiles).

This repository contains **Part #4** only: adding, editing, and deleting players.

## Files

| File | Description |
|---|---|
| `players.c` | Implementation of Part #4 functions |
| `players.h` | Declarations of Part #4 functions |
| `common.h` | Shared project definitions (structs, lists, constants) |

## Functions

| Function | Description |
|---|---|
| `addPlayer(name, number, position, teamId)` | Adds a new player; returns a pointer to the player, or `NULL` if it fails |
| `updatePlayer(playerId, name, number, position, teamId)` | Updates a player's data; returns `true`/`false` |
| `deletePlayer(playerId)` | Deletes a player by id; returns `true`/`false` |
| `isNumberTaken(teamId, number)` | Checks whether a shirt number is already used in a team |

## Validation rules in `addPlayer`

- The team must exist.
- Shirt number must be between 1 and 99 and not taken in the same team.
- Position must be a valid `Position` value (`GK` to `FW`).
- Squad size must not exceed `MAX_SQUAD`.
- New players start with `goals = assists = minutes = 0`.

## Dependencies

- `common.h` — shared definitions (owned by Part #1, data & storage).
- `generateId(L_PLAYERS)` — from Part #1, generates the new player id.
- Team existence is checked against the shared `teams` list;
  Part #3 provides `getTeamById(teamId)` for the same check.
