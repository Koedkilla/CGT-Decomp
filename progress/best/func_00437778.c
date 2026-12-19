
extern s32 D_005691B8;
extern char D_00569118[16];
extern char *D_00569164;
extern char D_0060FEF8[];
extern char D_0060FF08[];
s32 func_0044AF68(s32, s32, s32);
void func_0044B138(s32, void *);
s32 func_0044B0C8(s32);
s32 *gs_darray_0044b0d0(s32, s32);
s32 func_00437668(void *, char *);
s32 func_004CA018(s32);
s32 func_00437C00(s32, s32, s32);
void func_004381C0(s32, s32, s32, s32, s32);
char *func_00437B68(char *, s32);
void func_00437470(char *, s32);
void func_00438018(char *, s32);

void func_00437778(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 record[7];
    record[6] = arg5;
    record[5] = arg6;
    record[1] = arg1;
    record[0] = arg0;
    record[2] = arg2;
    record[3] = arg3;
    record[4] = arg4;
    if (D_005691B8 == 0)
        D_005691B8 = func_0044AF68(0x1C, 2, 0);
    func_0044B138(D_005691B8, record);
}

s32 func_00437C00(s32 arg0, s32 arg1, s32 arg2) {
    s32 index;
    if (D_005691B8 == 0) return -1;
    index = 0;
    do {
        s32 *record = gs_darray_0044b0d0(D_005691B8, index);
        if (record[0] == arg0 && record[1] == arg1 && record[2] == arg2)
            return index;
        index++;
    } while (index < func_0044B0C8(D_005691B8));
    return -1;
}

void func_00437D80(void *arg0) {
    s32 process_id = func_004CA018(func_00437668(arg0, D_0060FF08));
    s32 lid = func_004CA018(func_00437668(arg0, D_0060FEF8));
    s32 index = func_00437C00(3, lid, 0);
    if (index != -1) {
        gs_darray_0044b0d0(D_005691B8, index)[2] = process_id;
        func_004381C0(index, process_id > 0, 0, 0, 0);
    }
}

s32 func_00438118(char *arg0, s32 arg1) {
    s32 remaining = arg1;
    s32 original = remaining;
    char *current = arg0;
    while (remaining > 0) {
        char *end = func_00437B68(current, remaining);
        if (end != NULL) {
            s32 length = end - current;
            D_00569164 = D_00569118;
            func_00437470(current, length);
            func_00438018(current, length);
            current = end + 7;
            remaining = (remaining - 7) - length;
        }
    }
    return original - remaining;
}
