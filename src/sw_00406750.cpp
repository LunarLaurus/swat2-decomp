// 0x00406750 OPEN flags=/O2 size=43
// OPEN: DIFFERENT size differs: the object's function "?fn_00406750@@YAXH@Z" is 48 bytes, declared 43 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=6 size=5 slots=0 regs_local=0 regs_eval=4 bytes=12
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int f4; };
extern int g_00541d80;

void fn_00406750(int p1)
{
    S1 loc8;

    loc8.f0 = 0x5e;
    loc8.f4 = p1;
    ((int (*)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc8, 8);
}
