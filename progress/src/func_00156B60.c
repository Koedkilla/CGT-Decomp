typedef struct NgItem {
    char pad0[0x80];
    s32 x80;
} NgItem;

typedef struct NgArg {
    s32 type;
    long value;
} NgArg;

extern s32 D_003252C0;

void func_001259A8(u8 *);
s32 func_0013C418(s32);
void func_0016C7F8(s32, NgArg *, s32);

void func_00156B60(u8 *arg0, NgItem *item)
{
    NgArg args[8];

    func_001259A8(arg0);
    if (item->x80 < 4) {
        if (item->x80 >= 0) {
            args[0].type = 0x66;
            args[0].value = func_0013C418(item->x80 + 0x8F);
            func_0016C7F8(D_003252C0, args, 1);
        }
    }
}
