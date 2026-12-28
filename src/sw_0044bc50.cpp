// 0x0044bc50 MATCH flags=/O2 size=93
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[56]; S2 *fe0; unsigned int fe4; void fn_0044bc50(void); int fn_005278b4(void); };
struct S2 { int fn_00448e90(int); int fn_00448ec0(int); };
int fn_00431fc0(void);

void S1::fn_0044bc50(void)
{
    if (this->fe4) {
        this->fe4 = 0;
        this->fe0->fn_00448ec0(0xc1);
    } else {
        this->fe4 = 1;
        this->fe0->fn_00448e90(0xc1);
    }
    fn_00431fc0();
    this->fn_005278b4();
}
