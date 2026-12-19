
s32 D_00623818;
extern u8 D_F3ED08[];
extern u8 func_00375BE0[];
extern u8 func_00375E20[];
void func_0010C970(s32, void *);
typedef s32 (*ObjectFn)(void *);
typedef void (*EmptyFn)(void);
typedef void (*InitFn)(void *, void *);
typedef void (*LoopFn)(void *, s32, void *, void *, void *);

void func_0010A500(void *arg0) {
    ObjectFn fn = *(ObjectFn *)((u8 *)(u32)D_00623818 + 0x40);
    if (fn(arg0) != 0) *(s32 *)((u8 *)arg0 + 0xE4) = 3;
}
void func_0010B520(void) {
    EmptyFn fn = *(EmptyFn *)((u8 *)(u32)D_00623818 + 0x10C);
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
    case 8: arg0->unk48 = 0x15; break;
    case 9: arg0->unk48 = 0xC; break;
    case 10: arg0->unk48 = 0; break;
    case 11: arg0->unk48 = 7; break;
    case 12: arg0->unk48 = 0x1E; break;
    case 13: arg0->unk48 = 0x1E; break;
    case 14: arg0->unk48 = 0x10; break;
    case 15: arg0->unk48 = 0x1D; break;
    case 16: arg0->unk48 = 0x15; break;
    case 17: arg0->unk48 = 0xC; break;
    default: {
        typedef void (*DefaultFn)(void *);
        DefaultFn fn = *(DefaultFn *)((u8 *)(u32)D_00623818 + 0xF4);
        fn(func_00375E20 + 0x10);
    } break;
    }
}
void func_0010A338(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 scratch[16];
    s32 *record = scratch;
    u8 *method = func_00375BE0;
    s32 count = 3;
    func_0010C970(arg1, scratch);
    ((InitFn)*(InitFn *)((u8 *)(u32)D_00623818 + 0x118))(arg0, D_F3ED08);
    do {
        ((LoopFn)*(LoopFn *)((u8 *)(u32)D_00623818 + 0x11C))(arg0, arg3, record, method, D_F3ED08);
        record += 4;
        method += 8;
        count--;
    } while (count >= 0);
}
