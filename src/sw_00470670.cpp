// 0x00470670 OPEN flags=/O1 size=69
// OPEN: DIFFERENT size differs: the object's function "?fn_00470670@S2@@QAEPAUS1@@PAU2@@Z" is 70 bytes, declared 69 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=21 size=1 slots=0 regs_local=0 regs_eval=5 bytes=54
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; };
struct S2 { int unk0; S1 *f4; int f8; int fn_00470600(int); S1 *fn_00470670(S1 *); };

S1 *S2::fn_00470670(S1 *p1)
{
    S1 *v0;
    int v1;
    S1 *v2;
    S1 *v4;

    v1 = this->f8;
    if (!(v0 = this->f4)->f0) {
        v4 = v0;
        goto L00470692;
    }
    v2 = v0;
L00470684:
    v2 = (S1 *)((int)v2 + 4);
    if (v2 == (S1 *)((int)v0 + v1 * 4 - 4)) {
        this->fn_00470600(0xa);
        ((int *)this->f4)[v1] = (int)p1;
        return p1;
    }
    if (v2->f0 != 0) {
        goto L00470684;
    }
    v4 = v2;
L00470692:
    v4->f0 = p1;
    return v4;
}
