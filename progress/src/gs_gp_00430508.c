extern char D_0060ECE8[];
extern char D_0060ED48[];
extern char D_0060ED58[];

s32 func_004303F0(s32, s32, s32);
void func_003543E8(char *, s32, char *);
void func_004363A0(void *, char *);

s32 gs_gp_00430508(void *connection, s32 date, s32 *day, s32 *month, s32 *year)
{
    s32 d;
    s32 m;
    s32 y;

    d = (date >> 24) & 0xFF;
    m = (date >> 16) & 0xFF;
    y = date & 0xFFFF;

    if (!func_004303F0(d, m, y)) {
        func_003543E8(D_0060ECE8, 0xBA, D_0060ED58);
    }
    if (!func_004303F0(d, m, y)) {
        func_004363A0(connection, D_0060ED48);
        return 2;
    }

    *day = d;
    *month = m;
    *year = y;

    return 0;
}
