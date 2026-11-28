typedef struct {
    char pad0[0x238];
    unsigned long bits0 : 10;
    u8 bit10 : 1;
} Sys171910;

typedef struct {
    char pad0[0xC];
    s32 unkC;
    s32 unk10;
} Obj55FA04;

typedef struct {
    s32 unk0;
    s32 unk4;
} EntrySub;

typedef struct {
    char pad0[0x10];
    EntrySub *unk10;
    char pad14[0x3CC];
    s32 unk3E0;
} Entry;

extern s32 D_00551AB0[];
extern s32 D_00551ABC[];
extern Obj55FA04 *D_0055FA04[];
extern char D_00627098[];

Sys171910 *func_00171910(s32);
Entry *func_0014EE88(void *, s32);
void func_003247C0(Obj55FA04 *, s32, s32);
void func_00186F10(Sys171910 *, s32);
void func_00325138(Obj55FA04 *, s32, f32);

static inline u8 Sys_GetBit10(Sys171910 *sys) {
    return sys->bit10;
}

static inline void Sys_SetBit10(Sys171910 *sys, u8 on) {
    sys->bit10 = on;
}

void func_0013EC58(void) {
    if (!Sys_GetBit10(func_00171910(0))) {
        if (D_0055FA04[0]->unk10 != 0) {
            D_00551ABC[0] = D_0055FA04[0]->unk10;
            func_003247C0(D_0055FA04[0], 0, 0);
        } else {
            D_00551ABC[0] = -1;
        }
        D_0055FA04[0]->unkC = 0;
        Sys_SetBit10(func_00171910(0), 1);
    } else {
        if (func_0014EE88(D_00627098, D_00551AB0[0])->unk3E0 != 0) {
            if (D_00551ABC[0] >= 0) {
                func_003247C0(D_0055FA04[0], 0, D_00551ABC[0]);
            }
            D_0055FA04[0]->unkC = 1;
            func_00186F10(func_00171910(0), func_0014EE88(D_00627098, D_00551AB0[0])->unk3E0);
            Sys_SetBit10(func_00171910(0), 0);
            func_00325138(D_0055FA04[0], func_0014EE88(D_00627098, D_00551AB0[0])->unk10->unk4, 65.0f);
        }
    }
}
