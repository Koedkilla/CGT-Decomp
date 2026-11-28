typedef struct {
    u8 pad0[0x40];
    u8 unk40[0x18];
    f32 unk58;
    u8 unk5C;
} Self24EDE0;

typedef union {
    u32 w;
    struct {
        u32 pad0 : 15;
        u32 b15 : 1;
        u32 pad16 : 5;
        u32 b21 : 1;
        u32 pad22 : 10;
    } b;
} Flags24EDE0;

typedef struct {
    u8 pad0[0x1C];
    Flags24EDE0 f;
} Obj24EDE0;

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
} Mode556090;

typedef struct {
    u8 pad0[0xB0];
    f32 unkB0;
} Time55F98C;

typedef struct {
    u8 pad0[8];
    s32 unk8;
    u8 padC[0x18 - 0xC];
    f32 unk18;
} Draw563EB0;

extern Mode556090 *D_00556090[];
extern Mode556090 *D_00556094[];
extern Mode556090 *D_00556098[];
extern Time55F98C *D_0055F98C[];
extern Draw563EB0 *D_00563EB0[];

void func_003BF3A0(Self24EDE0 *, u8, f32, f32, f32, f32);
Obj24EDE0 *func_003C1AB0(void *, u32, s32);

static inline void Obj24EDE0_SetB15(Obj24EDE0 *o, s32 on) {
    o->f.b.b15 = on;
}

void func_0024EDE0(Self24EDE0 *self, u8 mode, f32 a, f32 b, f32 c, f32 d) {
    func_003BF3A0(self, mode, a, b, c, d);
    if (mode == 2 && self->unk5C != mode) {
        self->unk58 = 1.0f;
    }
    if (self->unk58 > 0.0f) {
        Obj24EDE0 *obj = func_003C1AB0(self->unk40, 0x1C6E1BBB, 0);
        s32 saved8;
        f32 saved18;
        s32 flag;

        D_00556090[0]->unk10 = 0xD;
        D_00556094[0]->unk10 = 0xD;
        D_00556098[0]->unk10 = 0xD;
        self->unk58 -= D_0055F98C[0]->unkB0 * 2.0f;
        if (self->unk58 < 0.0f) {
            self->unk58 = 0.0f;
        }
        Obj24EDE0_SetB15(obj, 0);
        saved8 = D_00563EB0[0]->unk8;
        D_00563EB0[0]->unk8 = 1;
        saved18 = D_00563EB0[0]->unk18;
        D_00563EB0[0]->unk18 = self->unk58;
        func_003BF3A0(self, mode, a, b, c, d);
        D_00556090[0]->unk10 = 3;
        D_00556094[0]->unk10 = 3;
        D_00556098[0]->unk10 = 3;
        D_00563EB0[0]->unk8 = saved8;
        D_00563EB0[0]->unk18 = saved18;
        flag = 0;
        if (obj->f.w & 0x8000) {
            if (obj->f.b.b21) {
                flag = 1;
            }
        }
        if (!flag) {
            Obj24EDE0_SetB15(obj, 1);
        }
    }
    self->unk5C = mode;
}
