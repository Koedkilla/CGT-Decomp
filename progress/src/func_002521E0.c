typedef struct { s16 delta; s16 index; void *pfn; } VtEntry;
typedef struct { u8 pad0[0x4978]; VtEntry *vtbl; } GameObj;
typedef struct { u8 pad0[0xC]; s32 cur; u16 count; } List627098;
typedef struct {
    u8 pad0[0x620];
    unsigned long lo : 21;
    unsigned long flag21 : 1;
    unsigned long hi : 42;
} Item;
typedef struct { u8 pad0[0x2F4]; s32 unk2F4; } Sub28;
typedef struct { u8 pad0[0x28]; Sub28 *unk28; } Obj6335A0;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } Obj552050;
typedef struct { u8 pad0[0xA8]; s32 unkA8; } Obj5520A4;

extern Obj552050 *D_00552050[];
extern Obj5520A4 *D_005520A4[];
extern s32 D_005523A4[];
extern s32 D_0055621C[];
extern s32 D_00556264[];
extern GameObj *D_0055F9CC[];
extern s32 D_0055F9F4[];
extern List627098 D_00627098;
extern u8 D_00627950[];
extern Obj6335A0 *D_006335A0[];

Item *func_0014EE88(void *, s32);
s32 func_00158C48(void *);
s32 func_00181698(void);
void func_00194048(s32);
void func_00251F28(void);
void func_002E2830(s32, s32);
void func_0033C240(s32, s32);
s32 func_003BC678(void *, s32, s32);
s32 func_004C63D8(s32);

#define GOBJ (D_0055F9CC[0])
#define VT(n) (GOBJ->vtbl[n])
#define THIS(n) ((u8 *)GOBJ + VT(n).delta)

static inline void SetCurFlag(s32 on) {
    func_0014EE88(&D_00627098, D_00627098.cur)->flag21 = on;
}

void func_002521E0(void) {
    s32 ok;
    s32 mode;

    D_00556264[0] = 0;
    mode = D_00552050[0]->unk4;
    ok = 1;
    if (mode == 2 || mode == 0 || mode == 1) ok = 0;
    if (func_00181698() == 1) ok = 1;
    if (D_005520A4[0]->unkA8 == 1) {
        ok = 0;
        SetCurFlag(1);
        SetCurFlag(1);
    }
    if (func_004C63D8(0x75) == 1) ok = 0;
    if (func_00158C48(D_00627950) != 3 && D_005523A4[0] == 0) ok = 0;
    if (!ok) {
        func_00251F28();
        return;
    }
    D_0055621C[0] = 0;
    D_006335A0[0]->unk28->unk2F4 = 0;
    ((void (*)(void *, f32))VT(93).pfn)(THIS(93), 0.0f);
    ((void (*)(void *, f32))VT(86).pfn)(THIS(86), 0.0f);
    ((void (*)(void *, f32))VT(89).pfn)(THIS(89), 0.0f);
    func_0033C240(1, 2);
    func_00194048(0x15);
    func_002E2830(D_0055F9F4[0], 1);
    func_003BC678(D_006335A0[0], 0x234C873, 4);
    SetCurFlag(0);
}
