s32 func_00290938(void *ti, const char *name);
extern s32 D_00623430[];
extern const char D_005FAF98[];

s32 *func_0028F808(void) {
    if (D_00623430[0] == 0) {
        func_00290938(D_00623430, D_005FAF98);
    }
    return D_00623430;
}

typedef struct {
    u8 eh_info[8];
    void *value;
    void *type;
    void (*cleanup)(void *, s32);
    s32 caught;     /* 0x14 */
} cp_eh_info;

void **func_0028E210(void);
void func_0028F0F0(void) __attribute__((noreturn));

void func_0028F3E0(void) {
    cp_eh_info *p = (cp_eh_info *)*func_0028E210();

    if (p == 0)
        func_0028F0F0();
    p->caught = 0;
}

typedef struct {
    u32 length;
    s32 CIE_delta;
    void *pc_begin;
    u32 pc_range;
} fde;

typedef struct {
    fde **array;
    u32 count;
} fde_vector;

typedef struct {
    fde_vector linear;
    fde_vector erratic;
} fde_accumulator;

static inline fde *next_fde(fde *p) {
    return (fde *)((char *)p + p->length + sizeof(p->length));
}

static inline void fde_insert(fde_accumulator *accu, fde *this_fde) {
    accu->linear.array[accu->linear.count++] = this_fde;
}

u32 func_0028FC48(fde *this_fde) {
    u32 count;

    for (count = 0; this_fde->length != 0; this_fde = next_fde(this_fde)) {
        if (this_fde->CIE_delta == 0 || this_fde->pc_begin == 0)
            continue;
        ++count;
    }
    return count;
}

void func_0028FC90(fde *this_fde, fde_accumulator *accu, void **beg_ptr, void **end_ptr) {
    void *pc_begin = *beg_ptr;
    void *pc_end = *end_ptr;

    for (; this_fde->length != 0; this_fde = next_fde(this_fde)) {
        if (this_fde->CIE_delta == 0 || this_fde->pc_begin == 0)
            continue;

        fde_insert(accu, this_fde);

        if (this_fde->pc_begin < pc_begin)
            pc_begin = this_fde->pc_begin;
        if ((char *)this_fde->pc_begin + this_fde->pc_range > (char *)pc_end)
            pc_end = (char *)this_fde->pc_begin + this_fde->pc_range;
    }

    *beg_ptr = pc_begin;
    *end_ptr = pc_end;
}
