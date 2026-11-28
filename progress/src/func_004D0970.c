/* identical to func_0019AEB0 (matched), with its names changed by decompdecomp */
typedef struct {
    char pad0[0x403C];
    s32 unk403C;
} Obj552050;

typedef struct {
    char pad0[0xA8];
    s32 unkA8;
} Obj5520A4;

typedef struct {
    char pad0[0xB0];
    f32 unkB0;
} Obj55F988;

extern s32 D_0057B76C[];
extern Obj552050 *D_00552050[];
extern Obj5520A4 *D_005520A4[];
extern Obj55F988 *D_0055F988[];

void func_004D0958(s32);

void func_004D0970(void) {
    func_004D0958(D_0057B76C[0]);
}

s32 func_0019AEA0(void) {
    return D_00552050[0]->unk403C;
}

s32 func_0019AE90(void) {
    return D_005520A4[0]->unkA8;
}

f32 func_0019AE70(void) {
    return D_0055F988[0]->unkB0;
}
