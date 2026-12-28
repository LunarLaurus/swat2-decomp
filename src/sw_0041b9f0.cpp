// 0x0041b9f0 OPEN flags=/O2 size=100
// OPEN: DIFFERENT size differs: the object's function "?fn_0041b9f0@S1@@QAEXXZ" is 48 bytes, declared 100; DISTANCE order=13 size=52 slots=0 regs_local=2 regs_eval=0 bytes=34
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S3 *f8; void fn_0041b9f0(void); };
struct S2 { int f0; int fn_0043f290(S3 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
extern int g_00543328;
S2 *fn_005272b0(int);

void S1::fn_0041b9f0(void)
{
    S2 *v0 = fn_005272b0(0x18);

    if (v0) {
        v0->fn_0043f290(this->f8, 0);
        v0->f0 = (int)&g_00543328;
    }
    this->f8->f10 = v0;
}
