typedef unsigned char u8; typedef unsigned int u32; typedef int s32;
void func_00164B50(void *arg0, s32 arg1) {
    u32 *p = (u32 *)((u8 *)arg0 + 0x248);
    if (arg1) {
        *p = *p | 0x100U;
        return;
    }
    *p = *p & 0xFFFFFEFFU;
}
