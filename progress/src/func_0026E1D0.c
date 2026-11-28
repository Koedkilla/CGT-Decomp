/* identical to func_0026E1F8 (matched), with its names changed by decompdecomp */
typedef struct {
    f32 unk0;           /* 0x00 */
    f32 unk4;           /* 0x04 */
    s32 unk8;           /* 0x08 */
    u8 padC[0x30 - 0xC];
    f32 unk30;          /* 0x30 */
} Struct006322C0;

typedef struct {
    u8 pad0[0x50];
    void *unk50;        /* 0x50 */
} Obj26E380;

typedef struct {
    u8 pad0[0x28];
    s32 unk28;
} Obj6335A0;

typedef struct {
    void *unk0;
} Holder;

extern Struct006322C0 D_006322C0;
extern Holder D_00556208[];
extern Holder D_006335A0[];
extern s32 D_00563EC0[];
extern s32 D_00627950[];

s32 func_003F71E0(void *, s32);
s32 func_003F71F8(void *, s32);
void func_0026E3D8(void *, void *, void *);
void func_0026E540(void *);
void func_00158830(void *, s32, s32);
void func_003CE188(s32, s32, void *);

void func_0026E400(Obj26E380 *self) {
    if (D_006322C0.unk8 >= 0) {
        D_006322C0.unk0 = 0.0f;
        D_006322C0.unk4 = 0.0f;
        if (self->unk50 != NULL) {
            D_006322C0.unk0 = func_003F71E0(self->unk50, D_006322C0.unk8);
            D_006322C0.unk4 = func_003F71F8(self->unk50, D_006322C0.unk8);
        }
        D_006322C0.unk30 = 1.0f;
    }
}

void func_0026E248(void *arg0, void *arg1) {
    func_0026E3D8(D_00556208[0].unk0, arg0, arg1);
}

void func_0026E5C0(s32 arg0) {
    if (arg0 == 1) {
        func_00158830(D_00627950, 0, 1);
        return;
    }
    func_003CE188(((Obj6335A0 *)D_006335A0[0].unk0)->unk28, D_00563EC0[0], D_006335A0[0].unk0);
}

void func_0026E1D0(void) {
    if (D_00556208[0].unk0 != NULL) {
        func_0026E540(D_00556208[0].unk0);
    }
}
