typedef struct Anim3C {
    char pad0[0x3C];
    f32 unk3C;
} Anim3C;

typedef struct ObjAC {
    char pad0[0xAC];
    Anim3C *unkAC;
} ObjAC;

typedef struct ClockB0 {
    char pad0[0xB0];
    f32 unkB0;
} ClockB0;

extern ObjAC *D_0055F980[];
extern ClockB0 *D_0055F98C[];
extern s32 D_55F9C0[];
extern s32 D_00551AB0[];
extern u16 D_006270A8[];
extern char D_00626AE0[];
extern char D_005ECAF0[];
extern s32 D_0055F988[];
extern f32 D_00551FC4[];
extern s32 D_0055F518[];

void func_003515E8(Anim3C *, f32);
void func_00318C10(s32 mgr, s32 kind, void *callback);
void func_0013EEF8(s32 arg0);
void func_004C9058(char *buf, const char *fmt, ...);
f32 func_004C4AD8(s32);
void func_004C4AB0(s32, f32);

void func_0013EF48(void)
{
    func_00318C10(D_55F9C0[0], 7, func_0013EEF8);
}

void func_0013F038(void)
{
    Anim3C *a = D_0055F980[0]->unkAC;
    f32 t = a->unk3C;

    t += D_0055F98C[0]->unkB0;
    if (t > 24.0f) {
        t = 0.0f;
    }
    func_003515E8(a, t);
}

void func_0013F0F0(void)
{
    if (++D_00551AB0[0] >= D_006270A8[0]) {
        D_00551AB0[0] = 0;
        func_004C9058(D_00626AE0, D_005ECAF0, D_00551AB0[0] + 1);
    }
}

void func_0013F148(void)
{
    f32 v = func_004C4AD8(D_0055F988[0]) + D_0055F98C[0]->unkB0 * 0.5f;

    if (v > 5.0f) {
        v = 5.0f;
    }
    D_00551FC4[0] = v;
    func_004C4AB0(D_0055F988[0], v);
    func_004C4AB0(D_0055F518[0], v);
}
