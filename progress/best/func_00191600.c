typedef struct {
    unsigned long bits;
    unsigned long id;
} MsgMask;

typedef struct {
    u8 pad[0x170];
    u16 *index;
    s32 base;
    u8 data[4];
} MsgTable;

extern MsgTable func_00337160;

u16 *func_0013C380(u32 size);
void func_00191600(u16 **out, u8 *data, u32 count);
u8 *func_00191568(u32 id);
unsigned long func_001916D8(u8 *fmt, s32 key, u32 *ap);

void func_00191600(u16 **out, u8 *data, u32 count)
{
    u16 *table;
    u16 off;

    count = (count + 7) >> 3;
    table = func_0013C380(count << 4);
    *out = table;
    off = 2;
    while (data[off] != 0xFF) {
        table[data[off]] = off;
        off = (s16)off + (data[off + 1] * 3 + 2);
    }
}

u8 *func_00191568(u32 id)
{
    if (id & 0x80) {
        id = (id & ~0x80) + func_00337160.base;
    }
    if (func_00337160.index == NULL) {
        func_00191600(&func_00337160.index, func_00337160.data, 0x63);
    }
    if (func_00337160.index[id] == 0) {
        return NULL;
    }
    return (u8 *)(func_00337160.index[id] + (u32)func_00337160.data);
}

unsigned long func_001916D8(u8 *fmt, s32 key, u32 *ap)
{
    unsigned long mask = 0;
    s32 pos = -1;

    while (key != 0) {
        if (pos == -1 || fmt[pos] != key) {
            for (pos = 0; pos < fmt[1] * 3; pos += 3) {
                if (fmt[pos + 2] == key) {
                    break;
                }
            }
            if (pos == fmt[1] * 3) {
                return 0;
            }
        }
        mask |= (unsigned long)ap[0] << fmt[pos + 3];
        key = ap[2];
        ap += 4;
        pos += 3;
    }
    return mask;
}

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
