// 0x004065a0 OPEN flags=/O2 size=51
// OPEN: DIFFERENT size differs: the object's function "?fn_004065a0@@YAXHH@Z" is 64 bytes, declared 51 (if the 13 extra bytes are the file's own static init and exit code, declare behind=13 on the header line); DISTANCE order=14 size=13 slots=0 regs_local=0 regs_eval=2 bytes=11
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; int f8; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int f4; };
extern int g_00541d80;

void fn_004065a0(int p1, int p2)
{
    S1 loc12;

    loc12.f0 = 0x56;
    loc12.f4 = p1;
    loc12.f8 = p2;
    ((int (*)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc12, 0xc);
}
