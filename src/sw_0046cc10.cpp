// 0x0046cc10 OPEN flags=/O2 size=67
// OPEN: DIFFERENT size differs: the object's function "?fn_0046cc10@S1@@QAEXPAUS2@@@Z" is 64 bytes, declared 67; DISTANCE order=5 size=3 slots=0 regs_local=2 regs_eval=1 bytes=48
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { void fn_0046cc10(S2 *); };
struct S2 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[41]; int fa4; int fa8; };
S3 *fn_0046d340(void);

void S1::fn_0046cc10(S2 *p1)
{
    S3 *v2;
    S3 *v0;

    if (v0 = fn_0046d340()) {
        v2 = fn_0046d340();
        p1->f0 = v0->fa4;
        p1->f4 = v2->fa8;
        return;
    }
    p1->f0 = 0;
    p1->f4 = 0;
}
