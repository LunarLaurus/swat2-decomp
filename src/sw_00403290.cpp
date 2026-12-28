// 0x00403290 MATCH flags=/O2 size=19
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int fc; int fn_0052763e(void); };

int fn_00403290(S1 *p1)
{
    int v0 = 0;

    if (p1->fc) {
        v0 = p1->fn_0052763e();
    }
    return v0;
}
