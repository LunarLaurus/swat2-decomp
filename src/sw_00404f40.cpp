// 0x00404f40 OPEN flags=/O2 size=109
// OPEN: DIFFERENT size differs: the object's function "?fn_00404f40@@YAHHH@Z" is 64 bytes, declared 109; DISTANCE order=18 size=45 slots=0 regs_local=0 regs_eval=0 bytes=52
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[22]; int f58; int unk5c; int unk60; int fn_00404fb0(int, int); };
struct S2 { int unk0[87]; S3 *f15c; };
struct S3 { int unk0[77]; int f134; };
extern S2 *g_005d2fa0;

int fn_00404f40(int p1, int p2)
{
    S1 loc100;

    if (g_005d2fa0->f15c->f134 == 0) {
        return 0;
    }
    return (&loc100)->fn_00404fb0(p1, p2) & 0xff;
}
