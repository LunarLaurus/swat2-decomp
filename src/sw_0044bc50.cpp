// 0x0044bc50 OPEN flags=/O2 size=93
// OPEN: DIFFERENT size differs: the object's function "?fn_0044bc50@S1@@QAEHXZ" is 96 bytes, declared 93 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=30 size=3 slots=0 regs_local=3 regs_eval=0 bytes=60
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[56]; S2 *fe0; int fe4; int fn_0044bc50(void); };
struct S2 { int fn_00448e90(int); int fn_00448ec0(int); };
int fn_00431fc0(void);
int fn_005278b4(void);

int S1::fn_0044bc50(void)
{
    if (this->fe4) {
        this->fe4 = 0;
        this->fe0->fn_00448ec0(0xc1);
        fn_00431fc0();
        return fn_005278b4();
    }
    this->fe4 = 1;
    this->fe0->fn_00448e90(0xc1);
    fn_00431fc0();
    return fn_005278b4();
}
