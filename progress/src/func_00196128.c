typedef struct { void *unk0; void *unk4; void *unk8; void *unkC; void *unk10; s16 unk14; s16 unk16; s16 unk18; s16 unk1A; s16 unk1C; s16 unk1E; s16 unk20; s16 unk22; s16 unk24; s16 unk26; } NgSlot; /* 0x28 bytes */
extern NgSlot D_00F7CA30[];

s16 func_00196128(s32 idx)
{
    if (idx != 0xFFFF) {
        return D_00F7CA30[idx].unk22;
    }
    return -1;
}
