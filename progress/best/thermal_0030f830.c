/* Fog table loader (game's own code; file built -Os -G0: judge with try_compiler "ee-gcc-2.95.3" "-Os -G0").
 * 94.7% there; what is left is listed in the notes (one assembler nop can't be had with this toolchain). */
typedef union {
    u32 rgba;
    u8 c[4];
} Color;

typedef struct {
    s32 id;        /* 0x00 */
    Color color;   /* 0x04 */
    f32 start;     /* 0x08 */
    f32 end;       /* 0x0C */
    f32 density;   /* 0x10 */
} FogEntry; /* 0x14 */

typedef struct FogSet {
    u8 count;           /* 0x00 */
    FogEntry *entries;  /* 0x04 */
    FogEntry fog;       /* 0x08 */
    FogEntry thermal;   /* 0x1C */
    u8 flags;           /* 0x30 */
    s32 current;        /* 0x34 */
    void *vtable;       /* 0x38 */
} FogSet;

typedef struct {
    u8 pad0[0x2CC];
    s32 unk2CC;
    s32 unk2D0;
} Level;

extern Level *D_0055F980;
extern char *D_0055F8F0;
extern char *D_0055F8F4;
extern char D_00601968[];  /* "%d" */
extern char D_00601970[];  /* "%s" */
extern char D_00601978[];  /* "ENDFOGSETTINGS" */
extern char D_00601988[];  /* "ENVFOGSETTING" */
extern char D_00601998[];  /* "%f" */
extern char D_006019A0[];  /* "ENDTHERMALFOGSETTINGS" */

void func_0030FE10(FogSet *);
s32 func_0030FCF0(FogSet *, FogEntry *);
s32 func_0030FE80(FogSet *, s32);
void func_003797C8(void *, s32, char *);
s32 func_004C60F8(char *);
s32 func_004C6520(void *, char *, void *);
s32 func_004C76FC(char *, char *);

static inline s32 AtLeast(u32 version, u32 v) {
    return version >= v;
}

s32 thermal_0030f830(FogSet *self, void *fp, u32 version) {
    char token[0x100];
    char name[0x40];
    FogEntry entry;
    s32 count[2];

    func_0030FE10(self);
    if (AtLeast(version, 0x71) == 1) {
        func_004C6520(fp, D_00601968, count);
        func_004C6520(fp, D_00601970, token);
        goto test;
body:
        if (func_004C76FC(token, D_00601988) != 0) {
            return 0;
        }
        func_003797C8(fp, 0, name);
        func_004C6520(fp, D_00601968, &entry.id);
        func_004C6520(fp, D_00601968, &entry.color);
        func_004C6520(fp, D_00601998, &entry.start);
        func_004C6520(fp, D_00601998, &entry.end);
        {
            u8 *c = entry.color.c;
            u8 t = c[0];
            c[0] = c[2];
            c[2] = t;
        }
        if (AtLeast(version, 0x72) == 1) {
            func_004C6520(fp, D_00601998, &entry.density);
        } else {
            entry.end = 1.0f;
        }
        func_0030FCF0(self, &entry);
        func_004C6520(fp, D_00601970, token);
test:
        if (func_004C76FC(token, D_00601978) != 0) {
            goto body;
        }
        if (AtLeast(version, 0xBA) == 1) {
            func_004C6520(fp, D_00601970, token);
            if (func_004C76FC(token, D_00601988) == 0) {
                func_003797C8(fp, 0, name);
                func_004C6520(fp, D_00601968, &self->fog.id);
                func_004C6520(fp, D_00601968, &self->fog.color);
                func_004C6520(fp, D_00601998, &self->fog.start);
                func_004C6520(fp, D_00601998, &self->fog.end);
                func_004C6520(fp, D_00601998, &self->fog.density);
                self->fog.start = 0.0f;
                self->fog.end = 4000.0f;
            }
            {
                u8 *c = self->fog.color.c;
                u8 t = c[0];
                c[0] = c[2];
                c[2] = t;
            }
            func_004C6520(fp, D_00601970, token);
            if (func_004C76FC(token, D_00601988) == 0) {
                func_003797C8(fp, 0, name);
                func_004C6520(fp, D_00601968, &self->thermal.id);
                func_004C6520(fp, D_00601968, &self->thermal.color);
                func_004C6520(fp, D_00601998, &self->thermal.start);
                func_004C6520(fp, D_00601998, &self->thermal.end);
                func_004C6520(fp, D_00601998, &self->thermal.density);
                self->thermal.start = 0.0f;
                self->thermal.end = 40000.0f;
            }
            {
                u8 *c = self->thermal.color.c;
                u8 t = c[0];
                c[0] = c[2];
                c[2] = t;
            }
            func_004C6520(fp, D_00601970, token);
            func_004C76FC(token, D_006019A0);
        } else {
            self->fog.end = 4000.0f;
            self->fog.color.rgba = 0xFFEC2F12;
            self->fog.density = 1.0f;
            self->fog.start = 0.0f;
            self->fog.id = func_004C60F8(D_0055F8F0);
            self->thermal.end = 40000.0f;
            self->thermal.color.rgba = 0xFFEC2F12;
            self->thermal.density = 1.0f;
            self->thermal.start = 0.0f;
            self->thermal.id = func_004C60F8(D_0055F8F4);
        }
        D_0055F980->unk2CC = func_0030FE80(self, func_0030FCF0(self, &self->fog));
        D_0055F980->unk2D0 = func_0030FE80(self, func_0030FCF0(self, &self->thermal));
        return 1;
    }
    return 0;
}
