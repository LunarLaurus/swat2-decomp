// 0x00406670 OPEN flags=/O2 size=63
// OPEN: DIFFERENT size differs: the object's function "?fn_00406670@@YAXH@Z" is 64 bytes, declared 63 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=9 size=1 slots=0 regs_local=0 regs_eval=2 bytes=39
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; };
struct S2 { int f0; };
struct S3 { S5 *f0; };
struct S4 { int f0; };
struct S5 { int unk0; int f4; };
extern int g_00541c48;
extern int g_00541d80;

void fn_00406670(int p1)
{
    int v0;
    S2 loc16;
    S4 loc12;
    S1 loc8;

    loc16.f0 = 0x5a;
    ((int (__stdcall *)(int, S1 *))g_00541c48)((int)&loc12, &loc8);
    loc8.f4 = v0;
    ((int (*)(S2 *, int))((S3 * (*)(void))g_00541d80)()->f0->f4)(&loc16, 0x10);
}
