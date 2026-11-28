typedef struct { void *a; void *b; s32 w0; s32 w1; s32 w2; } S;

s32 func_0042CC80(S *a, S *p) {
    (void)a;
    p->w0 = 0; p->w1 = 0; p->w2 = 0;
    *(s32 *)((u8 *)p + 0x18) = 0;
    return 1;
}
