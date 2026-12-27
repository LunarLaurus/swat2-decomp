// 0x0045a8a0 OPEN flags=/O2 size=38
// OPEN: DIFFERENT size differs: the object's function "?fn_0045a8a0@S1@@QAEHH@Z" is 48 bytes, declared 38 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=14 size=10 slots=0 regs_local=0 regs_eval=0 bytes=27
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_0045a8a0(int); };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
S2 *__stdcall fn_0052764a(int, int);

int S1::fn_0045a8a0(int p1)
{
    S2 *v1;

    if (v1 = fn_0052764a(p1, 0)) {
        v1->f8->f18 = 1;
        return 1;
    }
    return 0;
}
