// 0x004066b0 OPEN flags=/O2 size=31
// OPEN: DIFFERENT size differs: the object's function "?fn_004066b0@@YAXXZ" is 32 bytes, declared 31 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=5 size=1 slots=0 regs_local=0 regs_eval=2 bytes=11
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int f4; };
extern int g_00541d80;

void fn_004066b0(void)
{
    S1 loc4;

    loc4.f0 = 0x5b;
    ((int (*)(S1 *))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc4);
}
