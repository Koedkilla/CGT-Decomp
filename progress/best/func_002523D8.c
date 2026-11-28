typedef struct { s16 delta; s16 index; void *pfn; } VtEntry;

typedef struct {
    u8 pad0[0x4978];
    VtEntry *vtbl;
} GameObj;

typedef struct {
    u8 pad0[0x10];
    u16 count;
} List627098;

typedef struct {
    u8 pad0[0x2F4];
    s32 unk2F4;
} Sub28;

typedef struct {
    u8 pad0[0x28];
    Sub28 *unk28;
} Obj6335A0;

typedef struct {
    u8 pad0[8];
    s32 unk8;
} Obj552050;

typedef struct {
    u8 pad0[0x90];
    s32 unk90;
} Res3BC350;

typedef struct {
    void *unk0;
    void *unk4;
    void *unk8;
    s32 (*unkC)(s32, void *);
} CheatTbl;

extern CheatTbl *D_00551AC8[];
extern Obj552050 *D_00552050[];
extern Res3BC350 *D_00555F30[];
extern s32 D_0055621C[];
extern s32 D_00556264[];
extern GameObj *D_0055F9CC[];
extern List627098 D_00627098;
extern s32 D_0062B940[];
extern s32 D_0062C480[];
extern s32 D_006323A0[];
extern s32 D_006323A4[];
extern Obj6335A0 *D_006335A0[];

Res3BC350 *func_003BC350(void *, s32);
s32 func_003BC678(void *, s32, s32);
void *func_0014EE88(void *, u32);
void func_0014F1C0(void *, s32, s32, s32);
void func_0033C240(s32, s32);
void func_00190F40(void *);
s32 func_004C63D8(s32);
void func_00250A68(s32);
s32 func_00181698(void);
void func_00181778(s32);
void func_0026EFF8(s32);

#define GOBJ (D_0055F9CC[0])
#define VT(n) (GOBJ->vtbl[n])
#define THIS(n) ((u8 *)GOBJ + VT(n).delta)

void func_002523D8(void) {
    s32 cheat = 0;
    Res3BC350 *res;
    u32 i;
    s32 a, b;
    struct { s32 value; } q;

    if (D_00552050[0] == NULL) return;
    if (D_006335A0[0] == NULL) return;
    if (D_00556264[0] == 1) return;
    res = func_003BC350(D_006335A0[0], 4);
    if (res == D_00555F30[0]) {
        switch (res->unk90) {
        case 0x8000300E:
        case 0x8000500A:
        case 0x80007016:
            return;
        }
    }
    if (D_0062B940[0] == 0x20) return;
    switch (D_00552050[0]->unk8) {
    case 1:
        if (D_0055621C[0] == 1) {
            for (i = 0; i < D_00627098.count; i++) {
                func_0014F1C0(func_0014EE88(&D_00627098, i), 0, 1, 0);
            }
            D_0055621C[0] = 0;
            D_006335A0[0]->unk28->unk2F4 = 0;
            func_0033C240(1, 0x12);
            func_003BC678(D_006335A0[0], 0x614827FA, 4);
            D_00556264[0] = 1;
        }
        break;
    case 2:
        D_00556264[0] = 1;
        func_00190F40(D_0062B940);
        for (i = 0; i < D_00627098.count; i++) {
            func_0014F1C0(func_0014EE88(&D_00627098, i), 0, 1, 0);
        }
        D_0055621C[0] = 0;
        D_006335A0[0]->unk28->unk2F4 = 0;
        func_0033C240(1, 0x12);
        ((void (*)(void *))VT(28).pfn)(THIS(28));
        {
            GameObj *o = GOBJ;
            void *self = (u8 *)o + o->vtbl[84].delta;
            a = 0;
            b = 0;
            ((s32 (*)(void *, s32 *, s32 *))o->vtbl[84].pfn)(self, &a, &b);
        }
        if (D_00551AC8[0] != NULL) {
            q.value = 0;
            D_00551AC8[0]->unkC(0xC9, &q);
            cheat = q.value;
        }
        if (func_004C63D8(0x75) == 1 || cheat == 1) {
            func_003BC678(D_006335A0[0], 0xA2F72515, 4);
        } else {
            func_00250A68(0);
            if (((s32 (*)(void *))VT(76).pfn)(THIS(76)) == 0) {
                ((s32 (*)(void *, s32, s32, s32, s32))VT(74).pfn)(THIS(74), D_0062C480[0], 0x18, 1, 1);
            }
            if (func_00181698() != 0) {
                func_00181778(0xE);
                func_0026EFF8(D_006323A0[0]);
                func_003BC678(D_006335A0[0], 0x77948673, 4);
            } else {
                func_0026EFF8(D_006323A4[0]);
                func_003BC678(D_006335A0[0], 0x83371052, 4);
            }
        }
        break;
    }
}
