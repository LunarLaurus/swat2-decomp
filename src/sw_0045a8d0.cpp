// 0x0045a8d0 OPEN flags=/O2 size=74
// OPEN: DIFFERENT size differs: the object's function "?fn_0045a8d0@S1@@QAEXPAUS2@@HH@Z" is 80 bytes, declared 74 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=10 size=6 slots=0 regs_local=0 regs_eval=0 bytes=60
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { void fn_0045a8d0(S2 *, int, int); };
struct S2 { int unk0; int f4; S3 *f8; int fc; int f10; int f14; int f18; };
struct S3 { virtual int vf0(int); };
int __stdcall fn_0052764a(S2 *, int);

void S1::fn_0045a8d0(S2 *p1, int p2, int p3)
{
    if (!fn_0052764a(p1, 0)) {
        return;
    }
    p1->f10 = p2;
    p1->f4 = p3;
    p1->f14 = 1;
    if (!((p1->fc != 0) || (p1->f18 != 0))) {
        p1->f8->vf0(p2);
        p1->f18 = 1;
    }
}
