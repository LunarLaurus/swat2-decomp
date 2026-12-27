// 0x0046cc10 OPEN flags=/O2 size=67
// OPEN: DIFFERENT byte 0 (address 0x0046cc10) differs; DISTANCE order=8 size=0 slots=0 regs_local=4 regs_eval=1 bytes=36
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *fn_0046cc10(S2 *); };
struct S2 { int f0; int f4; };
struct S3 { int unk0[41]; int fa4; int fa8; };
S3 *fn_0046d340(void);

S2 *S1::fn_0046cc10(S2 *p1)
{
    int v0;

    if (fn_0046d340()) {
        p1->f0 = fn_0046d340()->fa4;
        p1->f4 = v0 = fn_0046d340()->fa8;
        return p1;
    }
    p1->f0 = 0;
    p1->f4 = 0;
    return p1;
}
