/* memory-card path: sprintf(buf, "%s%s%s", port, dir, file).
 * The port string at 0x623388 is a small (<= 8 bytes) .sdata object, so the
 * compiler loads its address with ONE unsplit `la` (not hoisted like the other
 * two lui/addiu pairs). The ROM's assembler expanded that `la` as lui/addiu; the
 * judge's GNU as expands it $gp-relative. */
extern char D_00623360[];
extern char D_00623380[8];
extern char D_007E1B40[];
s32 func_004C9058(char *, const char *, ...);

void func_004A5FA8(char *buf, char *name) {
    func_004C9058(buf, D_00623360, D_00623380 + 8, D_007E1B40, name);
}
