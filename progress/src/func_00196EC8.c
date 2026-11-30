typedef struct {
    s32 type;      /* 0x0 */
    s32 unk4;
    u32 flags;     /* 0x8 */
    u8 pad0C[0x50 - 0xC];
    f32 unk50;
    f32 unk54;
    f32 unk58;
    u8 pad5C[0x180 - 0x5C];
    f32 unk180;
    u8 pad184[0x248 - 0x184];
    u32 unk248;
} Obj;

extern s32 D_55F9C0[];
extern s32 ovl_netgui_a_func_00196E28(void);
extern Obj *func_003192A0(s32, s32);
extern void func_001D81B8(Obj *, Obj *, s32, f32);
extern void func_00229758(Obj *, Obj *, s32, s32, s32, f32, f32);
extern void func_001302D0(Obj *, Obj *, s32, f32);
extern void func_001CCE98(Obj *, Obj *, s32, s32, s32, f32);
extern void func_00240870(Obj *, s32);

void func_00196EC8(s32 arg0, s32 arg1) {
    Obj *obj;
    Obj *other;

    if (ovl_netgui_a_func_00196E28() != 0) return;
    obj = func_003192A0(D_55F9C0[0], arg0);
    if (!(obj->flags & 1)) return;
    if (obj == NULL) return;
    other = NULL;
    if (arg1 != -1) other = func_003192A0(D_55F9C0[0], arg1);
    switch (obj->type) {
    case 1:
        obj->unk248 &= ~0x800000;
        obj->flags &= ~0x8000;
        func_001D81B8(obj, other, 0, obj->unk180 * 2.0f);
        break;
    case 0:
        obj->unk248 &= ~0x800000;
        obj->flags &= ~0x8000;
        func_00229758(obj, other, 1, 0, 0, obj->unk180 + 1.0f, 1.0f);
        break;
    case 3:
        obj->flags &= ~0x8000;
        func_001302D0(obj, other, 0, obj->unk50 + 1.0f);
        break;
    case 2:
        obj->flags &= ~0x8000;
        func_001CCE98(obj, other, 1, 0, 0, obj->unk58 + 1.0f);
        break;
    case 6:
        obj->flags &= ~0x8000;
        func_00240870(obj, 100);
        break;
    }
}
