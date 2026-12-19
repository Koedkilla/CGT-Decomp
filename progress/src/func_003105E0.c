void func_00310608(void *);
void func_003105E0(void *arg0) {
    s32 *p = (s32 *)arg0;
    s32 ret;
    p[0x24 / 4] = 0;
    p[0] = 0;
    p[0x1C / 4] = 0;
    func_00310608(arg0);
    ret = 1;
}
