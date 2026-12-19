
extern void func_00128568(void *, const void *);
extern void func_001294B8(void *, const void *, void *, s32, s32);
extern void func_0016C7F8(s32, void *, s32);
extern u8 D_00325100[];
extern u8 func_003271F0[];
struct S_rpc_args_0012 { s32 size; u32 pad; s64 data; };
struct S_work_0012 {
    struct S_rpc_args_0012 args;
    u8 gap[0x90];
    u8 spA0[0x10];
    u8 spB0[0x10];
};
void func_0012DDD8(void *unused, void *arg1) {
    struct S_work_0012 work;
    const u8 *data = D_00325100;
    s32 *handles = (s32 *)0xF54638;
    func_00128568(work.spB0, data);
    func_001294B8(work.spA0, data, work.spB0,
                   *(s32 *)((u8 *)arg1 + 0x1C),
                   *(s32 *)((u8 *)arg1 + 0x0C));
    work.args.size = 0xC8;
    work.args.data = (s64)work.spA0;
    func_0016C7F8(handles[0], &work.args, 1);
    if (*(s32 *)(func_003271F0 + 0x90) != 0)
        func_0016C7F8(handles[1], &work.args, 1);
}
