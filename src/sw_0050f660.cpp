// 0x0050f660 OPEN flags=/O2 size=114
// OPEN: DIFFERENT size differs: the object's function "?fn_0050f660@S2@@QAEXHH@Z" is 80 bytes, declared 114; DISTANCE order=32 size=34 slots=0 regs_local=1 regs_eval=0 bytes=63
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { void fn_0050f660(int, int); };
struct S3 { int fn_0050f710(int, int); };
S3 *fn_005272b0(int);
int fn_00527614(int, int);

void S2::fn_0050f660(int p1, int p2)
{
    S3 *v0;
    int v1;

    v0 = fn_005272b0(0xc);
    if (v0) {
        v1 = v0->fn_0050f710(p1, p2);
        goto L0050f6a8;
    }
    v1 = 0;
L0050f6a8:
    fn_00527614(((S1 *)((int)this + 0x3b0))->f8, v1);
}
