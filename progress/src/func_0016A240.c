/* Segment ovl_netgui_a. MATCHES byte for byte with EE-GCC 2.9-991111 -Os -G0 + the 2.96 assembler
 * (range check #910); not with the project's SN 2.95.3. */
typedef struct ListView {
    u8 pad[0x870];
    void **unk870;  /* items */
    s32 unk874;
    s32 unk878;     /* item count */
    void **unk87C;  /* row widgets */
    s32 unk880;     /* top row shown */
    s32 unk884;     /* scroll position, 24.8 fixed point */
    s32 unk888;
    s32 unk88C;
    s32 unk890;     /* rows need refilling */
    s32 unk894;
    u32 unk898;     /* visible rows - 1 */
    s32 unk89C;
    s32 unk8A0;
} ListView;

extern void func_00174300(void *, void *);
extern void func_0016CA68(void *, s32, s32);

void func_0016A240(ListView *p) {
    s32 pos = p->unk884;
    s32 row;
    s32 off;
    s32 i;

    if (pos >= 0) {
        row = pos >> 8;
        off = -(pos % 256);
    } else {
        row = -((-pos + 256) >> 8);
        off = (-pos % 256) - 256;
    }
    off = (off * (p->unk8A0 + p->unk89C)) >> 8;
    if (p->unk880 != row) {
        p->unk890 = 1;
    }
    for (i = 0; i < p->unk898 + 1; i++) {
        if (p->unk890) {
            s32 idx = row + i;
            void *item = NULL;
            if (idx >= 0 && idx < p->unk878) {
                item = p->unk870[idx];
            }
            func_00174300(p->unk87C[i], item);
        }
        func_0016CA68(p->unk87C[i], 0, i * (p->unk8A0 + p->unk89C) + off);
    }
    p->unk880 = row;
    p->unk890 = 0;
}
