// 0x00438f70 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_00438f70@S1@@QAEHH@Z" is 96 bytes, declared 116; DISTANCE order=28 size=20 slots=0 regs_local=3 regs_eval=4 bytes=80
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[61]; int ff4; int fn_00438f70(int); };
struct S2 { int fn_00482290(int, int, S3 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int f8; int unkc; int unk10; };
S2 *fn_005272b0(int);

int S1::fn_00438f70(int p1)
{
    S2 *v2;
    int v0;
    S3 loc20;

    v2 = fn_005272b0(0x18);
    if (!fn_005272b0(0x18)) {
        this->ff4 = 0;
        return 0;
    }
    loc20.f0 = -0x66666666;
    loc20.f4 = 0x3fc99999;
    v0 = v2->fn_00482290(p1, 1, &loc20);
    this->ff4 = 0;
    return 0;
}
