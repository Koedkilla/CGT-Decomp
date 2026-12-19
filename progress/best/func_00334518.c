
typedef struct Slot { s32 unk0; s32 unk4; u8 pad[0x148]; } Slot;
typedef struct SlotTable { s32 unk0; s32 unk4; Slot *unk8; } SlotTable;
typedef struct Mgr55F930 { u8 pad[0x2C]; SlotTable *unk2C; } Mgr55F930;
typedef struct Obj_00334400 {
    u8 pad0[0xC8];
    u64 bits;
    u8 padD0[8];
    u8 index;
    u8 padD9[0xB];
    s32 count;
} Obj_00334400;
extern Mgr55F930 *D_0055F930;
extern void *D_0055F998;

void func_00334400(Obj_00334400 *arg0) {
    u8 index = arg0->index;
    arg0->bits = (arg0->bits & 0x3FFFFFFFFFFFFFFFULL) | 0x8000000000000000ULL;
    if (index != 0xFF) {
        D_0055F930->unk2C->unk8[index].unk4 &= 0xFF7FFFFF;
        arg0->index = 0xFF;
    }
    arg0->count = 0;
}

void func_00334470(Obj_00334400 *arg0) {
    u8 index = arg0->index;
    arg0->bits = ((arg0->bits & 0x3FFFFFFFFFFFFFFFULL) | 0x4000000000000000ULL) & 0xF0000000FFFFFFFFULL;
    if (index != 0xFF) {
        D_0055F930->unk2C->unk8[index].unk4 &= 0xFF7FFFFF;
        arg0->index = 0xFF;
    }
    *(s16 *)((u8 *)arg0 + 0xE0) = -1;
    s32 *count = (s32 *)((u8 *)D_0055F998 + 0x40);
    if (*count != 0) *count -= 1;
}

typedef struct Obj_00334518 {
    u8 pad0[0xD8];
    u8 index;
} Obj_00334518;
void func_00334518(Obj_00334518 *arg0, u8 arg1) {
    arg0->index = arg1;
    D_0055F930->unk2C->unk8[arg1].unk4 |= 0x800000;
}

typedef struct Obj_00334550 {
    u8 pad0[0xD8];
    u8 index;
} Obj_00334550;
void func_00334550(Obj_00334550 *arg0) {
    u8 index = arg0->index;
    if (index != 0xFF) {
        D_0055F930->unk2C->unk8[index].unk4 &= 0xFF7FFFFF;
        arg0->index = 0xFF;
    }
}
