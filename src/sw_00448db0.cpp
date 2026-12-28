// 0x00448db0 MATCH flags=/O2 size=36
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[28]; S1 *f70; int unk74; int unk78; int unk7c; int unk80; int unk84; int f88; void fn_00448db0(int); int fn_00527a3a(int); };

void S1::fn_00448db0(int p1)
{
    S1 *v1 = this;

    for (; v1 != 0; v1 = v1->f70) {
        if (p1 == v1->f88) {
            v1->fn_00527a3a(0);
            return;
        }
    }
}
