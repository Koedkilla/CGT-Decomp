/* Net GUI overlay (segment ovl_netgui_a): fetch the next entry, or act on the first flagged one.
 * EE-GCC 2.9-991111 cc1 -O2 -G0. Scores 40 with that compiler (try_compiler): only
 * `addu v0,v1,v0; lw a0,(v0)` for the ROM's `addu v1,v1,v0; lw a0,(v1)` is left. */
typedef struct NgDesc {
    s32 w0;
    s32 w4;
    void (*done)(void);
    s32 w[5];
} NgDesc;                             /* 0x20 bytes, filled by func_001388F8 */

extern s32 D_003306F4;                /* number of entries */
extern s32 D_00F60120;                /* the entry being fetched */
extern s32 D_00F60128[];              /* one flag per entry */

void func_0015DF10(void);
void func_0015DFD8(void);
void func_0015E168(void);
void func_001504F8(void);
void func_001388F8(NgDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
void ovl_netgui_a_func_0015DF00(s32);
void func_00138A30(s32, NgDesc *);
void func_00150408(s32, s32);
void func_0014FD08(s32);

void func_00150600(void) {
    s32 i;
    s32 *p;

    if (D_00F60120 < D_003306F4) {
        NgDesc desc;

        func_001388F8(&desc, 1, func_0015DF10, func_0015DFD8, func_0015E168);
        desc.done = func_001504F8;
        ovl_netgui_a_func_0015DF00(D_00F60120);
        func_00138A30(0, &desc);
    } else {
        for (i = 0; i < D_003306F4; i++) {
            p = D_00F60128;
            p += i;
            if (*p != 0) {
                func_00150408(*p, i);
                return;
            }
        }
        func_0014FD08(0);
    }
}
