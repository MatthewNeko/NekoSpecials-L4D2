#if defined _binhooks_included
  #endinput
#endif
#define _binhooks_included

enum ZombieType
{
	SMOKER = 0,
	BOOMER,
	HUNTER,
	SPITTER,
	JOCKEY,
	CHARGER,
};

enum SurvivorSet
{
	DEf = -3,
	DESC,
	RANDOM,
	NICK,
	ROCHELLE,
	COACH,
	ELLIS,
	BILL,
	ZOEY,
	FRANCIS,
	LOUIS,
};

enum SlotType
{
	HUD_LEFT_TOP = 0,
	HUD_LEFT_BOT,
	HUD_MID_TOP,
	HUD_MID_BOT,
	HUD_RIGHT_TOP,
	HUD_RIGHT_BOT,
	HUD_TICKER,
	HUD_FAR_LEFT,
	HUD_FAR_RIGHT,
	HUD_MID_BOX,
	HUD_SCORE_TITLE,
	HUD_SCORE_1,
	HUD_SCORE_2,
	HUD_SCORE_3,
	HUD_SCORE_4,
};

enum CommandType
{
	TIMER_DISABLE = 0,
	TIMER_COUNTUP,
	TIMER_COUNTDOWN,
	TIMER_STOP,
	TIMER_SET,
};

enum TimerType
{
	HUD_TIMER_TIMER0 = 0,
	HUD_TIMER_TIMER1,
	HUD_TIMER_TIMER2,
	HUD_TIMER_TIMER3,
};

enum SpecialType
{
	HUD_SPECIAL_TIMER0 = 0,
	HUD_SPECIAL_TIMER1,
	HUD_SPECIAL_TIMER2,
	HUD_SPECIAL_TIMER3,
	HUD_SPECIAL_COOLDOWN,
	HUD_SPECIAL_ROUNDTIME,
	HUD_SPECIAL_MAPNAME,
	HUD_SPECIAL_MODENAME,
};

#define HUD_FLAG_PRESTR			(1<<0)
#define HUD_FLAG_POSTSTR 		(1<<1)
#define HUD_FLAG_BEEP			(1<<2)
#define HUD_FLAG_BLINK			(1<<3)
#define HUD_FLAG_AS_TIME		(1<<4)
#define HUD_FLAG_COUNTDOWN_WARN	(1<<5)
#define HUD_FLAG_NOBG	        (1<<6)
#define HUD_FLAG_ALLOWNEGTIMER	(1<<7)
#define HUD_FLAG_ALIGN_LEFT		(1<<8)
#define HUD_FLAG_ALIGN_CENTER	(1<<9)
#define HUD_FLAG_ALIGN_RIGHT	(3<<8)
#define HUD_FLAG_TEAM_SURVIVORS	(1<<10)
#define HUD_FLAG_TEAM_INFECTED	(1<<11)
#define HUD_FLAG_TEAM_MASK		(3<<10)
#define HUD_FLAG_NOTVISIBLE		(1<<14)

stock int GetSpecialSpawnMaxDis_()
{
	return GetConVarInt(FindConVar("z_spawn_range"));
}

stock void SetSpecialSpawnMaxDis_(int max)
{
	int flags = FindConVar("z_spawn_range").Flags;
	SetConVarBounds(FindConVar("z_spawn_range"), ConVarBound_Upper, false);
	SetConVarFlags(FindConVar("z_spawn_range"), flags & ~FCVAR_NOTIFY);
	SetConVarInt(FindConVar("z_spawn_range"), max);
}

stock int GetSpecialSpawnMinDis_()
{
	return GetConVarInt(FindConVar("z_spawn_safety_range"));
}

stock void SetSpecialSpawnMinDis_(int min)
{
	int flags = FindConVar("z_spawn_safety_range").Flags;
	SetConVarBounds(FindConVar("z_spawn_safety_range"), ConVarBound_Upper, false);
	SetConVarFlags(FindConVar("z_spawn_safety_range"), flags & ~FCVAR_NOTIFY);
	SetConVarInt(FindConVar("z_spawn_safety_range"), min);
}

native int HUDSetLayout(int slot, int flags, const char[] buffer);
native int HUDPlace(int slot, float x, float y, float w, float h);
native int RemoveHUD(int slot);
native int RemoveAllHUD();
native int HUDSlotIsUsed(int slot);
native int GetClientAttackTarget(int client);
native int SetFakeClientAimTarget(int client, int real_client);
native int SetCommonAimTarget(int client, int target);
native int SetFakeClientToPosition(int client, const float pos[3]);
native int SetFakeClientLookAtTarget(int client, int target, const float pos[3]);
native int ResetFakeClient(int client);
native int ReviveClientByDefib(int client);
native int RespawnClient(int client);
native int ReviveClientFromIncap(int client);
native int CreateWitchWithoutLimit();
native int BinHook_LobbyUnreserve();
native int IsMapRunning();
native int IsMapInIntro();
native int CreateSurvivorBot(int charindex, int istatic);
native int PushEntity(int entity, const float vec[3]);
native int SpinEntity(int entity, const float vec[3]);
native int DetonateEntity(int entity, float damage, float radius);
native int FireContinueEntity(int entity);
native int BignAdd(const char[] a, const char[] b, char[] buffer, int maxlen);
native int BignSub(const char[] a, const char[] b, char[] buffer, int maxlen);
native int BignMul(const char[] a, const char[] b, char[] buffer, int maxlen);
native int BignDev(const char[] a, const char[] b, char[] buffer, int maxlen);
native int GetAllInfectedLadderCount();
native bool GetInfectedLadderPos(int serial, float vec[3]);
native int ExecBatFile();
native int RotatedMatrix(int client, int entity, const float scale[3], const float add[3]);
native int RotatedMatrix2(int client, int entity, const float pos[3]);
native int SetSpecialWaveCount(int count);
native int SetSpecialExpandCounts(int count);
native int SetSpecialSpawnMode(int mode);
native int SetSpecialSpawnSubMode(int submode);
native int SetSpecialRunning(int running);
native int SetSpecialSpawnLimit(int type, int limit);
native int SetSpecialSpawnWeight(int type, int weight);
native int SetSpecialMax(int max);
native int SetSpecialAssault(int assault);
native int SetSpecialRespawnInterval(int interval);
native int SetSpecialSpawnMaxDis(int type, int dist);
native int SetSpecialSpawnMinDis(int type, int dist);
native int SetSpecialSpawnDirChance(int type, int chance);
native int SetSpecialSpawnArea(int type, int area);
native void SetSpecialSpawnClient(int client);
native void SetSpecialSpawnWay(int way);
native int GetSpecialSpawnMode();
native int GetSpecialSpawnSubMode();
native int GetSpecialRunning();
native int GetSpecialSpawnLimit(int type);
native int GetSpecialSpawnWeight(int type);
native int GetSpecialMax();
native int GetSpecialAssault();
native int GetSpecialRespawnInterval();
native int GetSpecialSpawnMaxDis(int type);
native int GetSpecialSpawnMinDis(int type);
native int GetSpecialSpawnDirChance(int type);
native int GetSpecialSpawnArea(int type);
native int GetSpecialSpawnClient();
native int GetSpecialSpawnWay();
native bool IsClientInCombat(int client);
native float GetAveragedSurvivorDistance();
native float GetAveragedSurvivorSpeed();
native int GetHighestFlowSurvivor();
native int GetLowestFlowSurvivor();
native float GetFurthestSurvivorFlow();
native float GetMaxFlowDistance();
native float GetAverageSurvivorFlowDistance();
native float GetCurrentFlowDistanceForPlayer(int client);
native float GetCurrentFlowPercentForPlayer(int client);
native float GetFlowDistanceForPosition(float pos[3]);
native float GetFlowPercentForPosition(float pos[3]);

stock int GetSpecialSpawnMaxDis_default()
{
	int oldvalue = GetSpecialSpawnMaxDis_();
	SetSpecialSpawnMaxDis_default();
	int value = GetSpecialSpawnMaxDis_();
	SetSpecialSpawnMaxDis_(oldvalue);
	return value;
}

stock void SetSpecialSpawnMaxDis_default()
{
	ResetConVar(FindConVar("z_spawn_range"), true, true);
}

stock int GetSpecialSpawnMinDis_default()
{
	int oldvalue = GetSpecialSpawnMinDis_();
	SetSpecialSpawnMinDis_default();
	int value = GetSpecialSpawnMinDis_();
	SetSpecialSpawnMinDis_(oldvalue);
	return value;
}

stock void SetSpecialSpawnMinDis_default()
{
	ResetConVar(FindConVar("z_spawn_safety_range"), true, true);
}

stock int GetInfectedBySurvivorControled(int client)
{
	int class = GetEntProp(client, Prop_Send, "m_zombieClass");
	int victim;
	switch (class)
	{
		case 1: victim = GetEntPropEnt(client, Prop_Send, "m_tongueVictim");
		case 3: victim = GetEntPropEnt(client, Prop_Send, "m_pounceVictim");
		case 5: victim = GetEntPropEnt(client, Prop_Send, "m_jockeyVictim");
		case 6:
		{
			victim = GetEntPropEnt(client, Prop_Send, "m_pummelVictim");
			if (victim < 1) victim = GetEntPropEnt(client, Prop_Send, "m_carryVictim");
		}
	}
	if (victim > 0)
		return victim;
	return 0;
}

stock bool IsEntityBiled(int entity)
{
	float specialisbiled = GetEntPropFloat(entity, Prop_Send, "m_vomitFadeStart");
	if (specialisbiled != 0.0 && specialisbiled - GetGameTime() <= 5.0 && specialisbiled >= GetGameTime())
		return true;
	return false;
}
