/* libgcc frame.c (gcc 2.9x DWARF2 unwinder): fde_split (static inline in the source, kept
   out of line because of the VLA). Built by EE-GCC 2.9-991111 -O2 -G0. */
typedef unsigned int uword;
typedef int sword;
typedef unsigned int uaddr;
typedef int saddr;
typedef unsigned int size_t;

typedef struct dwarf_fde {
    uword length;
    sword CIE_delta;
    void *pc_begin;
    uaddr pc_range;
} fde;

typedef struct fde_vector {
    fde **array;
    size_t count;
} fde_vector;

static inline saddr fde_compare(fde *x, fde *y)
{
    return (saddr)x->pc_begin - (saddr)y->pc_begin;
}

void func_00290658(fde_vector *linear, fde_vector *erratic)
{
    size_t count = linear->count;
    size_t linear_max = (size_t)-1;
    size_t previous_max[count];
    size_t i, j;

    for (i = 0; i < count; i++) {
        for (j = linear_max;
             j != (size_t)-1 && fde_compare(linear->array[i], linear->array[j]) < 0;
             j = previous_max[j]) {
            erratic->array[erratic->count++] = linear->array[j];
            linear->array[j] = (fde *)0;
        }
        previous_max[i] = j;
        linear_max = i;
    }

    for (i = 0, j = 0; i < count; i++)
        if (linear->array[i] != (fde *)0)
            linear->array[j++] = linear->array[i];
    linear->count = j;
}
