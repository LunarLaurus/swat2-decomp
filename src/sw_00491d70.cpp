// 0x00491d70 MATCH flags=/O2 size=37
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[28]; S2 *f70; int unk74[54]; unsigned char f14c; int fn_00491d70(void); int fn_004924a0(void); int fn_00527a3a(int); };
struct S2 { int fn_005278b4(void); };

int S1::fn_00491d70(void)
{
    if (this->f14c) {
        this->fn_004924a0();
    }
    this->fn_00527a3a(0);
    return this->f70->fn_005278b4();
}
