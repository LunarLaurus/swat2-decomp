// 0x00406520 OPEN flags=/O2 size=74
// OPEN: DIFFERENT size differs: the object's function "?fn_00406520@@YAXXZ" is 80 bytes, declared 74 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=7 size=6 slots=0 regs_local=0 regs_eval=2 bytes=10
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; int f8; int fc; };
struct S2 { S4 *f0; };
struct S3 { int unk0[87]; S5 *f15c; };
struct S4 { int unk0; int f4; };
struct S5 { int unk0[190]; int f2f8; };
extern int g_00541d80;
extern int g_00541d8c;
extern S3 *g_005d2fa0;

void fn_00406520(void)
{
    S1 loc16;

    loc16.f0 = 0x54;
    loc16.f4 = 0;
    loc16.fc = ((int (*)(void))g_00541d8c)();
    loc16.f8 = g_005d2fa0->f15c->f2f8;
    ((int (*)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc16, 0x10);
}
