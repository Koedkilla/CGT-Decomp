typedef struct { s32 type; u8 pad4[0x3C]; s32 x40; u8 pad44[0x1C]; } EntryAC;
typedef struct { u8 pad0[8]; EntryAC *entries; u8 padC[4]; u32 count; } ManagerAC;
extern ManagerAC *D_0055F99C[];
void func_003047E8(ManagerAC *, EntryAC *);
void func_001AC470(s32 value) {
    ManagerAC *manager = D_0055F99C[0];
    u32 i;
    for (i = 0; i < manager->count; ++i) {
        EntryAC *entry = &manager->entries[i];
        if (entry->type == 0x63 && entry->x40 == value) {
            func_003047E8(manager, entry);
            break;
        }
    }
}

extern char D_005F1F40[];
extern s32 D_0055F9B0[];
s32 func_00345868(void);
s32 func_004C8D88(const char *, s32);
s32 func_0032FC98(s32, s32, s32, s32, s32, s32, s32);
void func_001AAF78(s32 a0, s32 a1, s32 a2, s32 a3) {
    func_004C8D88(D_005F1F40, func_00345868());
    func_0032FC98(D_0055F9B0[0], a0, a1 & 0xFF, a2 & 0xFF, a3 & 0xFF, 0, 1);
}

s32 func_0032D270(s32, s32);
s32 func_001AAEC8(void) {
    return func_0032D270(D_0055F9B0[0], 0);
}

s32 func_004C63D8(s32);
s32 func_001AAE90(void) {
    s32 result = func_004C63D8(0x75);
    if (result != 0) return result;
    return func_0032D270(D_0055F9B0[0], 1);
}
