typedef enum { PEERFalse, PEERTrue } PEERBool;

typedef struct piPlayer {
    /* 0x00 */ char nick[0x40];
    /* 0x40 */ PEERBool inRoom[3];
    /* 0x4C */ PEERBool local;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 flags[3];
    /* 0x68 */ unsigned long unk68;
    /* 0x70 */ unsigned long unk70;
    /* 0x78 */ unsigned long unk78;
    /* 0x80 */ s32 unk80[8];
    /* 0xA0 */ s32 unkA0[8];
} piPlayer;

PEERBool gs_peer_004413f0(piPlayer *player, s32 *data)
{
    s32 value = *data;

    if (player->unk58 && player->unk50 == value)
        return PEERFalse;
    return PEERTrue;
}
