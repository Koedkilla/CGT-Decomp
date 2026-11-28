typedef struct ClockB0 {
    char pad0[0xB0];
    f32 unkB0;
} ClockB0;

typedef struct Cfg34 {
    char pad0[0x34];
    u32 unk34;
} Cfg34;

typedef struct Obj9C {
    char pad0[0x9C];
    s32 unk9C;
} Obj9C;

extern ClockB0 *D_0055F98C[];
extern s32 D_0055F988[];
extern f32 D_00551FC4[];
extern s32 D_0055F518[];
extern s32 D_00551AB8[];
extern u32 D_00551AB4[];
extern Cfg34 *D_0055F930[];
extern Obj9C *D_0055F9B8[];

f32 func_004C4AD8(s32);
void func_004C4AB0(s32, f32);
void func_0032D438(Obj9C *, s32, s32);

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

void func_0013F268(void)
{
    Obj9C *p;

    if (D_00551AB8[0] != 0) {
        D_00551AB4[0]++;
        D_00551AB4[0] %= D_0055F930[0]->unk34;
    }
    p = D_0055F9B8[D_00551AB4[0]];
    func_0032D438(p, p->unk9C == 0, 0);
    D_00551AB8[0] = D_00551AB8[0] == 0;
}

/* placeholder: 0x13F310 holds only stray linker words (addiu sp,sp,0x20; nop; addiu sp,sp,0x20) */
void func_0013F310(void)
{
}
