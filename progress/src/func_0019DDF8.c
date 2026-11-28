/* identical to func_0019DDC8 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
} Mgr55F930;

typedef struct {
    u8 pad0[4];
    s32 unk4;
} Ref355;

typedef struct {
    u8 pad0[0x78];
    Ref355 *unk78;
    Ref355 *unk7C;
} Obj355;

typedef struct {
    f32 v[4];
} Vec53E;

extern Mgr55F930 *D_0055F930[];
extern s32 D_0055F9EC[];

void func_00410968(s32, u8, s32);
Obj355 *func_00355CC0(s32, s32);
void func_00355A08(Obj355 *, s32);
void func_00356720(Obj355 *, s32);
void func_0053E410(Vec53E *, void *);
void func_00412690(s32, u8, Vec53E *, Vec53E *, f32);

void func_0019DDF8(s32 arg0, s32 arg1) {
    func_00410968(D_0055F930[0]->unk2C, arg0, arg1);
}

void func_0019DD58(s32 id, s32 *out1, s32 *out2) {
    Obj355 *obj = func_00355CC0(D_0055F9EC[0], id);

    if (obj != NULL) {
        if (obj->unk78 != NULL) {
            *out1 = obj->unk78->unk4;
        }
        if (obj->unk7C != NULL) {
            *out2 = obj->unk7C->unk4;
        }
    }
}

void func_0019DE90(s32 arg0, void *arg1, void *arg2, f32 arg3) {
    Vec53E a;
    Vec53E b;

    func_0053E410(&a, arg1);
    func_0053E410(&b, arg2);
    func_00412690(D_0055F930[0]->unk2C, arg0, &a, &b, arg3);
}

void func_0019DCB8(s32 id, s32 arg1) {
    Obj355 *obj = func_00355CC0(D_0055F9EC[0], id);

    if (obj != NULL) {
        func_00355A08(obj, arg1);
        func_00356720(obj, arg1 == 0);
    }
}
