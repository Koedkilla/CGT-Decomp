/* identical to ovl_netgui_a_func_0011CAF0 (matched), with its names changed by decompdecomp */
void func_0011CE88(void **arg0, s64 arg1) {
    s32 *cur=(s32 *)*arg0;
    s32 low=(s32)((s64)(arg1<<0x20)>>0x20);
    s32 high=(s32)(arg1>>0x20);
    *cur=low;
    cur++;
    *cur=high;
    *arg0=cur+1;
}

void func_0011CB18(void **arg0, s64 arg1, s64 arg2) {
    u64 *cur=(u64 *)*arg0;
    u64 low=(u64)((u64)(arg1<<0x20)>>0x20);
    *cur=arg2;
    cur++;
    *cur=low;
    cur++;
    *arg0=cur;
}
