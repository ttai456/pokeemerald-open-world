#ifndef ROGUE_TIMEOFDAY__H
#define ROGUE_TIMEOFDAY__H

u16 RogueToD_GetTime();
u16 RogueToD_GetDays();
void RogueToD_SetTime(u16 time);
void RogueToD_SetDay(u16 time);

u8 RogueToD_GetSeason();
u8 RogueToD_GetVisualSeason();
void RogueToD_SetSeason(u8 season);

u8 RogueToD_GetSeasonCounter();
void RogueToD_SetSeasonCounter(u8 value);

void RogueToD_SetTimePreset(u8 time, u8 season);

bool8 RogueToD_ApplyTimeVisuals();
bool8 RogueToD_ApplySeasonVisuals();
bool8 RogueToD_ApplyWeatherVisuals();

void RogueToD_SetTempDisableTimeVisuals(bool8 state);

u16 RogueToD_GetHours();
u16 RogueToD_GetMinutes();
void RogueToD_AddMinutes(u16 minutes);
void RogueToD_AddDays(u16 days);

bool8 RogueToD_IsDawn();
bool8 RogueToD_IsDay();
bool8 RogueToD_IsDusk();
bool8 RogueToD_IsNight();

void RogueToD_ModifyOverworldPalette(u16 offset, u16 size, bool8 init);
void RogueToD_ModifyBattlePalette(u16 offset, u16 size, bool8 init);
void RogueTod_TransitionOverworldPalette(u16 offset, u16 size);

#endif