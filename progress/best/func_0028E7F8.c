s64 *func_004C9F48(void);
s64 *func_0028E7F8(s32 arg0, s32 *base, s32 arg2) {
    s32 index = arg0;
    s8 *state = (s8 *)base + 0x29C;
    s32 value = state[index];
    if (value != 2) goto state_check;
    do {
        index = (s32)*((s64 *)((char *)base + 0x18) + index);
        value = state[index];
    } while (value == 2);
state_check:
    if (value == 1)
        return (s64 *)(base[0] + *(s32 *)((char *)base + 0x18 + index * 8));
    return func_004C9F48();
}

s64 *func_0028E7F8(s32, s32 *, s32);
s32 func_004C71CC(void *, void *, s32);
s32 func_0028E880(s32 index, s32 *base1, s32 *base2) {
    void *first = func_0028E7F8(index, base1, 0);
    void *second = func_0028E7F8(index, base2, 0);
    s32 size = 8;
    if (index < 0x1F) size = 0x10;
    else if (index <= 0x3F) size = 4;
    return func_004C71CC(second, first, size);
}

void *func_00290480(s32, s32);
typedef struct { s32 value; s32 pad4; s32 extra; u8 padC[0x28C]; u16 index; } ObjE900;
void *func_0028E900(s32 alloc0, s32 *base, s32 alloc2) {
    ObjE900 *obj = func_00290480(alloc0, alloc2);
    if (obj == 0) return 0;
    if (*((s8 *)base + 0x29C + obj->index) != 0) {
        s64 *selected = func_0028E7F8(obj->index, base, 0);
        obj->value = (s32)*selected;
    } else {
        obj->value = base[0];
    }
    obj->value += obj->extra;
    return obj;
}
