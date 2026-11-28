typedef struct ClockB0 {
    char pad0[0xB0];
    f32 unkB0;
} ClockB0;

extern ClockB0 *D_0055F98C[];
extern s32 D_0055F988[];
extern f32 D_00551FC4[];
extern s32 D_0055F518[];

f32 func_004C4AD8(s32);
void func_004C4AB0(s32, f32);

void func_0013F1D8(void)
{
    f32 v = func_004C4AD8(D_0055F988[0]) - D_0055F98C[0]->unkB0 * 0.5f;

    if (v < 0.2f) {
        v = 0.2f;
    }
    D_00551FC4[0] = v;
    func_004C4AB0(D_0055F988[0], v);
    func_004C4AB0(D_0055F518[0], v);
}

typedef struct Obj8 {
    char pad0[0x8];
    s32 unk8;
} Obj8;

extern Obj8 *D_0055F9B0[];
extern s32 D_0055F9AC[];

void func_001941F8(s32);
s32 func_001941E0(void);
void func_00357550(s32, s32);

void func_0013F890(void)
{
    s32 n = D_0055F9B0[0]->unk8;

    if (n == 0) {
        func_001941F8(n);
        if (func_001941E0() == 1) {
            func_00357550(D_0055F9AC[0], 0);
        } else {
            func_00357550(D_0055F9AC[0], 1);
        }
    }
}

void func_0013F8F8(void)
{
}

typedef struct ObjC {
    char pad0[0xC];
    void (*unkC)(s32, s32);
} ObjC;

extern ObjC *D_00551AC8[];
extern void *D_00552050[];

s32 func_00181698(void);
s32 func_00181880(void);
void func_00181980(s32, s32, s32, s32, s32);
void ovl_netgui_a_func_00156010(void *, s32);

void func_0013F958(void)
{
    s32 r;

    if (D_00551AC8[0] != NULL) {
        r = func_00181698();
        if (r == 1 && func_00181880() == r) {
            func_00181980(0x23, 0, 0, 1, 0);
        }
        D_00551AC8[0]->unkC(0x23, 0);
    } else {
        ovl_netgui_a_func_00156010(D_00552050[0], 2);
    }
}
