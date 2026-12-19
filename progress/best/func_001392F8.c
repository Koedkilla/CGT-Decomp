
void func_001392F8(s32 a0, s32 a1, s32 a2, s32 a3, s32 *out0, s32 *out1, s32 *eq0, s32 *eq1) {
    s32 value0, value1, next;
    *out0=0; *out1=0; *eq0=0; *eq1=0;
    if (a2==a0) {
        *eq0=1;
    } else if (a2<a0) {
        value0=*out0;
        do {
            a0 >>= 1;
            next=value0-1;
            *out0=next;
            if (a2==a0) { *eq0=1; break; }
            if (a0<a2) { *out0=value0; break; }
        } while (next>=-1 && (value0=*(volatile s32 *)out0, 1));
    }
    if (a3==a1) {
        *eq1=1;
        return;
    } else if (a3<a1) {
        value1=*out1;
        do {
            a1 >>= 1;
            next=value1-1;
            *out1=next;
            if (a3==a1) { *eq1=1; return; }
            if (a1<a3) { *out1=value1; return; }
        } while (next>=-1 && (value1=*(volatile s32 *)out1, 1));
    }
}
