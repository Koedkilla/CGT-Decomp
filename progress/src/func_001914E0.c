typedef struct {
    unsigned long bits;
    unsigned long id;
} MsgMask;

u8 *func_00191568(u32 id);
unsigned long func_001916D8(u8 *fmt, s32 key, u32 *ap);

void func_001914E0(MsgMask *out, u32 id, ...)
{
    char *ap;
    s32 key;

    ap = (char *)__builtin_next_arg(id)
        - (__builtin_args_info(2) >= 8 ? 0 : (8 - __builtin_args_info(2)) * 8);
    key = *(s32 *)((ap += 8) - 8);
    out->bits = func_001916D8(func_00191568(id), key, (u32 *)ap);
    out->id = id;
}
