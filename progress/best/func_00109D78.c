
s32 D_00623818;
extern u8 func_00375CA0[];
typedef void (*ObjFn)(void *);
typedef s32 (*SharedFn)(void *, void *);
void func_00109D78(void *arg0) {
    if (*(s32 *)((u8 *)arg0 + 0x40) != 0) {
        *(s32 *)((u8 *)arg0 + 0xE4) = 2;
        ((ObjFn)*(ObjFn *)((u8 *)arg0 + 0x1C))(arg0);
        ((SharedFn)*(SharedFn *)((u8 *)(u32)D_00623818 + 0xF4))(func_00375CA0 + 0x140, (void *)(u32)D_00623818);
    }
}
