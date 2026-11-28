/* identical to func_001B0E18 (matched), with its names changed by decompdecomp */
s32 func_004D5710(s32 cmd, void *args);
extern u8 D_F85488[];

s32 func_004DDD98(u16 a, s32 b, s32 c)
{
    struct { s32 a; s32 b; s32 c; void *d; } p;

    p.a = a;
    p.b = b;
    p.c = c;
    p.d = (void *)((u32)D_F85488 | 0x20000000);
    return func_004D5710(1, &p);
}

s32 func_001B0F10(s32 a)
{
    struct { s32 a; } p;

    p.a = a;
    return func_004D5710(0x21, &p);
}

s32 func_001B0F38(s32 a, s32 b, u16 c)
{
    struct { s32 a; s32 b; s32 c; } p;

    p.a = a;
    p.b = b;
    p.c = c;
    return func_004D5710(-5, &p);
}

s32 func_001B0F70(s32 a, s32 b, u16 c)
{
    struct { s32 a; s32 b; s32 c; } p;

    p.a = a;
    p.b = b;
    p.c = c;
    return func_004D5710(-6, &p);
}
