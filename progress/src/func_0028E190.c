void func_004C9F48(void) __attribute__((noreturn));
void func_0028E130(void);
void func_004C7374(void *, s32, s32);
void *func_004CA198(s32);
void *func_0028E190(void) {
    void *p = func_004CA198(0x18);
    if (p == 0) func_0028E130();
    func_004C7374(p, 0, 0x18);
    *(void **)((char *)p + 4) = (char *)p + 0x10;
    return p;
}

void *func_0028E7F8(s32 index, s32 *base, s32 unused) {
    s8 *state = (s8 *)base + 0x29C;
    if (state[index] == 2) {
        do {
            index = (s32)*(s64 *)((char *)base + 0x18 + index * 8);
        } while (state[index] == 2);
    }
    if (state[index] == 1) {
        return (void *)(base[0] + *(s32 *)((char *)base + 0x18 + index * 8));
    }
    func_004C9F48();
}

void func_004C71CC(void *, void *, s32);
void func_0028E880(s32 index, s32 *base1, s32 *base2) {
    void *first = func_0028E7F8(index, base1, 0);
    void *second = func_0028E7F8(index, base2, 0);
    s32 size;
    if (index < 0x1F) size = 0x10;
    else if (index <= 0x3F) size = 4;
    else size = 8;
    func_004C71CC(second, first, size);
}

void *func_00290480(s32, s32);
typedef struct { s32 value; s32 pad4; s32 extra; u8 padC[0x28C]; u16 index; } ObjE900;
void *func_0028E900(s32 alloc0, s32 *base, s32 alloc2) {
    ObjE900 *obj = func_00290480(alloc0, alloc2);
    if (obj == 0) return 0;
    if (*((s8 *)base + 0x29C + obj->index) != 0) {
        obj->value = (s32)*(s64 *)func_0028E7F8(obj->index, base, 0);
    } else {
        obj->value = base[0];
    }
    obj->value += obj->extra;
    return obj;
}
