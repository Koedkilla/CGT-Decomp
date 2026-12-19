/* identical to func_0022B168 (matched), with its names changed by decompdecomp */
typedef int s128 __attribute__((mode(TI)));
typedef struct B168Obj {
    u8 pad0[0x48C];
    s32 unk48C;
} B168Obj;
typedef struct B168Args {
    s128 first;
    s128 second;
} B168Args;
void func_00397230(s32, s128 *, s128 *);
void func_0022B1A0(B168Obj *obj, s128 a, s128 b) {
    B168Args args;
    u32 invalid = 0xFFFFFFFFu;
    args.first = a;
    args.second = b;
    if ((u32)obj->unk48C != invalid) {
        func_00397230(obj->unk48C, &args.first, &args.second);
    }
}
