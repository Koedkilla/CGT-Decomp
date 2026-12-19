
typedef int s128 __attribute__((mode(TI)));
extern void *func_003192A0(s32, s32);
extern void func_0022E610(void *, s128 *, s32);
extern void func_0022C6C0(void *, s32);
void func_001A0448(s32 arg0) {
    void *unit = func_003192A0(D_0055F9C0, arg0);
    if (unit != 0) {
        s128 value = *(s128 *)((char *)unit + 0x1A0);
        func_0022E610(unit, &value, 1);
        func_0022C6C0(unit, 1);
    }
}
