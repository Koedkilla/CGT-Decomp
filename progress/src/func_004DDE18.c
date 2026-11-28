/* identical to func_001B0EB8 (matched), with its names changed by decompdecomp */
s32 func_004D5710(s32 cmd, void *args);

s32 func_001B0E60(s32 a)
{
    struct { s32 a; } p;

    p.a = a;
    return func_004D5710(2, &p);
}

s32 func_001B0E88(s32 a, s8 b)
{
    struct { s32 a; s32 b; } p;

    p.a = a;
    p.b = b;
    return func_004D5710(3, &p);
}

s32 func_004DDE18(s32 a)
{
    struct { s32 a; } p;

    p.a = a;
    return func_004D5710(4, &p);
}

s32 func_001B0EE0(u8 a, s32 b, s32 c)
{
    struct { s32 a; s32 b; s32 c; s32 pad[2]; } p;

    p.a = a;
    p.b = b;
    p.c = c;
    return func_004D5710(0x20, &p);
}
