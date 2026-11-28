extern u32 D_00557880[4];
extern u32 D_005FB1E0[3];
extern u32 D_005FB2A8[4];

u32 *func_00291608(void) {
    u32 *p = D_00557880;

    if (p[0] == 0) {
        if (p != NULL) {
            p[0] = (u32)D_005FB1E0;
            p[1] = (u32)D_005FB2A8;
        }
    }
    return D_00557880;
}
