typedef struct {
    f32 x, y, z, w;
} Vec4_0019CD08;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4A;

typedef struct {
    u8 pad0[0x220];
    Vec4_0019CD08 unk220[1];   /* 0x220 */
} Inner_0055F980;

typedef struct {
    u8 pad0[0xAC];
    Inner_0055F980 *unkAC;     /* 0xAC */
} Obj_0055F980;

typedef struct {
    u8 pad0[0x138];
    f32 unk138;                /* 0x138 */
} Obj_0055FA30;

typedef struct {
    s32 type;                  /* 0x00 */
    u8 pad4[0x1C];
    Vec4A unk20;               /* 0x20 */
    u8 pad30[0x30];
    Vec4A unk60;               /* 0x60 */
} Obj_00347450;

extern Obj_0055F980 *D_0055F980;
extern Obj_0055FA30 *D_0055FA30;
extern s32 D_0055F9DC;

void func_003640D8(Obj_0055FA30 *, s32);
void func_00364118(Obj_0055FA30 *, f32);
void func_00351640(Inner_0055F980 *, f32, f32);
Obj_00347450 *func_00347450(s32, s32);

void func_0019CB30(void) {
    func_003640D8(D_0055FA30, 3);
    if (D_0055FA30->unk138 <= 4.0f)
        func_00364118(D_0055FA30, 5.0f);
}

void func_0019CCA8(u32 arg0, f32 arg1) {
    func_00351640(D_0055F980->unkAC, arg0, arg1);
}

void func_0019CD48(s32 idx, Vec4_0019CD08 *in) {
    *(D_0055F980->unkAC->unk220 + idx) = *in;
}

void func_0019CE30(s32 id, Vec4A *v) {
    Obj_00347450 *obj = func_00347450(D_0055F9DC, id);

    if (obj != NULL && v != NULL) {
        switch (obj->type) {
        case 0:
            obj->unk20 = *v;
            break;
        case 1:
            obj->unk60 = *v;
            break;
        }
    }
}
