typedef void *GPConnection;

typedef struct GPIInfoCache {
    char *nick;          /* 0x00 */
    char *uniquenick;    /* 0x04 */
    char *email;         /* 0x08 */
    char *firstname;     /* 0x0C */
    char *lastname;      /* 0x10 */
    char *homepage;      /* 0x14 */
    s32 icquin;          /* 0x18 */
    char zipcode[11];    /* 0x1C */
    char countrycode[3]; /* 0x27 */
    f32 longitude;       /* 0x2C */
    f32 latitude;        /* 0x30 */
    char place[128];     /* 0x34 */
    s32 birthday;        /* 0xB4 */
    s32 birthmonth;      /* 0xB8 */
    s32 birthyear;       /* 0xBC */
    s32 sex;             /* 0xC0 */
    s32 publicmask;      /* 0xC4 */
    char *aimname;       /* 0xC8 */
    s32 pic;             /* 0xCC */
    s32 occupationid;    /* 0xD0 */
    s32 industryid;      /* 0xD4 */
    s32 incomeid;        /* 0xD8 */
    s32 marriedid;       /* 0xDC */
    s32 childcount;      /* 0xE0 */
    s32 interests1;      /* 0xE4 */
    s32 ownership1;      /* 0xE8 */
    s32 conntypeid;      /* 0xEC */
} GPIInfoCache;

typedef struct GPIProfile {
    s32 profileId;       /* 0x00 */
    s32 unk4;
    s32 unk8;
    GPIInfoCache *cache; /* 0x0C */
} GPIProfile;

typedef struct GPIConnection {
    u8 pad0[0x100];
    s32 infoCaching;     /* 0x100 */
} GPIConnection;

void func_00431E28(GPIProfile *profile);
void *malloc(unsigned int size) __attribute__((alias("func_004CA198")));
char *func_0042AF00(const char *str);

s32 func_00431C98(GPConnection *connection, GPIProfile *profile, const GPIInfoCache *cache)
{
    GPIConnection *iconnection = (GPIConnection *)*connection;

    if (!iconnection->infoCaching)
        return 1;

    func_00431E28(profile);

    profile->cache = (GPIInfoCache *)malloc(sizeof(GPIInfoCache));

    if (profile->cache) {
        *profile->cache = *cache;
        profile->cache->nick = func_0042AF00(cache->nick);
        profile->cache->uniquenick = func_0042AF00(cache->uniquenick);
        profile->cache->email = func_0042AF00(cache->email);
        profile->cache->firstname = func_0042AF00(cache->firstname);
        profile->cache->lastname = func_0042AF00(cache->lastname);
        profile->cache->homepage = func_0042AF00(cache->homepage);
        profile->cache->aimname = func_0042AF00(cache->aimname);
    }

    return (profile->cache != NULL);
}
