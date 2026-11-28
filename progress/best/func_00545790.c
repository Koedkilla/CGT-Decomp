void func_00544200(s32, s32, void *);
void func_004BD8B8(s32);

void func_00545790(void *arg0) {
    s32 *obj = (s32 *)arg0;
    s32 val_10 = obj[0x10/4];
    
    if (obj[0x1C/4] != 0) {
        s32 val_0 = obj[0];
        func_00544200(val_10, val_0, &obj[0x10/4]);
        obj[0x1C/4] = 0;
    } else {
        if (val_10 != 0) {
            func_004BD8B8(val_10);
            obj[0x10/4] = 0;
            obj[0x1C/4] = 0;
        } else {
            obj[0x1C/4] = 0;
        }
    }
    obj[0x14/4] = 0;
    obj[0] = 0;
    obj[0x4/4] = 0;
    obj[0x8/4] = 0;
    obj[0x18/4] = 0;
    obj[0x20/4] = 0;
    obj[0xC/4] = 0;
}
