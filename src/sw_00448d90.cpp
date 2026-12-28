// 0x00448d90 MATCH flags=/O2 size=25
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[28]; S1 *f70; void fn_00448d90(void); int fn_00527a3a(int); };

void S1::fn_00448d90(void)
{
    S1 *v1 = this;

    for (; v1 != 0; v1 = v1->f70) {
        v1->fn_00527a3a(0);
    }
}
