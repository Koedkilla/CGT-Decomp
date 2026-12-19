
void *D_00623818;
extern u8 func_00375E20[];
typedef s32 (*ObjectFn)(void *);
typedef void (*EmptyFn)(void);
typedef s32 (*DefaultFn)(void *);

void func_0010A4C8(void *arg0) {
    ObjectFn fn = *(ObjectFn *)((u8 *)D_00623818 + 0x3C);
    if (fn(arg0) != 0) *(s32 *)((u8 *)arg0 + 0xE4) = 1;
}
void func_0010A500(void *arg0) {
    ObjectFn fn = *(ObjectFn *)((u8 *)D_00623818 + 0x40);
    if (fn(arg0) != 0) *(s32 *)((u8 *)arg0 + 0xE4) = 3;
}
void func_0010B520(void) {
    EmptyFn fn = *(EmptyFn *)((u8 *)D_00623818 + 0x10C);
    if (fn != NULL) fn();
}
typedef struct { u8 pad[0x48]; s32 unk48; } S_Obj_A420;
void func_0010A420(S_Obj_A420 *arg0, u32 choice) {
    switch (choice) {
    case 0: arg0->unk48 = 0x15; break;
    case 1: arg0->unk48 = 0xC; break;
    case 2: arg0->unk48 = 0; break;
    case 3: arg0->unk48 = 7; break;
    case 4: arg0->unk48 = 0x1E; break;
    case 5: arg0->unk48 = 0x1E; break;
    case 6: arg0->unk48 = 0x10; break;
    case 7: arg0->unk48 = 0x1D; break;
    default: {
        DefaultFn fn = *(DefaultFn *)((u8 *)D_00623818 + 0xF4);
        fn(func_00375E20 + 0x10);
    } break;
    }
}
