typedef struct {
    s32 unk0;
    f32 unk4;
} S2_46EB20;

typedef struct {
    S2_46EB20 *unk0;
} S1_46EB20;

typedef struct {
    s32 unk0;
    s32 unk4;
    S1_46EB20 *unk8;
    s32 unkC;
    s32 unk10;
} Arg1_46EB20;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Arg0_46EB20;

typedef struct {
    s32 unk0;
    Arg1_46EB20 *unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14[70];
    f32 unk12C;
    s32 unk130;
    s32 unk134;
    s32 unk138;
} Obj_46EB20;

typedef struct {
    s32 pad[4];
    s32 unk10;
} Mgr_46EB20;

extern Mgr_46EB20 D_007AA6A0;
Obj_46EB20 *func_00468FC0(void *);
void func_00468FE0(Obj_46EB20 *, void *);
void func_00473E90(void *, s32, f32, s32);

Obj_46EB20 *func_0046EB20(Arg0_46EB20 *arg0, Arg1_46EB20 *arg1, f32 arg2, f32 arg3, f32 arg4) {
    Mgr_46EB20 *mgr = &D_007AA6A0;
    Obj_46EB20 *obj;
    s32 i;

    obj = func_00468FC0(&mgr->unk10);
    if (obj != NULL) {
        obj->unk4 = arg1;
        obj->unk134 = 1;
        obj->unkC = arg4 + arg3 / arg1->unk8->unk0->unk4;
        obj->unk12C = 1.0f;
        if (arg0->unk8 == 0 || arg2 <= 0.0f) {
            obj->unk10 = 1.0f;
            obj->unk8 = 0.0f;
        } else {
            obj->unk10 = arg3 * obj->unk8;
            obj->unk8 = 1.0f / arg2;
        }
        func_00468FE0(obj, &arg0->unk8);
        obj->unk14[0] = 1.0f;
        for (i = 1; i < arg1->unk4; i++) {
            obj->unk14[i] = 0.0f;
        }
        obj->unk130 = 0;
        if (arg1->unk10 != 0) {
            func_00473E90(&obj->unk138, arg1->unk10, obj->unkC, 0);
        }
    }
    return obj;
}
