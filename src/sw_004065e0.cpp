// 0x004065e0 OPEN flags=/O2 size=59
// OPEN: DIFFERENT size differs: the object's function "?fn_004065e0@@YAXHHH@Z" is 64 bytes, declared 59 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=6 size=5 slots=0 regs_local=0 regs_eval=2 bytes=10
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; int f8; int fc; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int f4; };
extern int g_00541d80;

void fn_004065e0(int p1, int p2, int p3)
{
    S1 loc16;

    loc16.f0 = 0x57;
    loc16.f4 = p1;
    loc16.f8 = p2;
    loc16.fc = p3;
    ((int (*)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc16, 0x10);
}
