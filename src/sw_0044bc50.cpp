// 0x0044bc50 OPEN flags=/O2 size=93
// OPEN: DIFFERENT byte 11 (address 0x0044bc5b) differs; DISTANCE order=10 size=0 slots=0 regs_local=1 regs_eval=0 bytes=42
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[56]; S2 *fe0; int fe4; int fn_0044bc50(void); };
struct S2 { int fn_00448e90(int); int fn_00448ec0(int); };
int fn_00431fc0(void);
int fn_005278b4(void);

int S1::fn_0044bc50(void)
{
    int v0;

    if (!this->fe4) {
        fn_00431fc0();
        this->fe4 = 1;
        this->fe0->fn_00448e90(0xc1);
        return fn_005278b4();
    }
    this->fe4 = 0;
    this->fe0->fn_00448ec0(0xc1);
    v0 = fn_005278b4();
    fn_00431fc0();
    return v0;
}
