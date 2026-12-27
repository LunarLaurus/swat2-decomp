// 0x0051ad80 OPEN flags=/O2 size=38
// OPEN: DIFFERENT size differs: the object's function "?fn_0051ad80@S1@@QAEXH@Z" is 32 bytes, declared 38; DISTANCE order=9 size=6 slots=0 regs_local=0 regs_eval=0 bytes=19
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { void fn_0051ad80(int); };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { int unk0; int unk4; int unk8; int fc; };
S2 *__stdcall fn_0052764a(int, int);

void S1::fn_0051ad80(int p1)
{
    S2 *v0;

L0051ad80:
    v0 = fn_0052764a(p1, 0);
    if (!v0) {
        goto L0051ada1;
    }
L0051ad93:
    v0->f8->fc = 1;
    return;
L0051ada1:
    return;
}
