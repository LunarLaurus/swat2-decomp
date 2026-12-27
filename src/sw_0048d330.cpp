// 0x0048d330 OPEN flags=/O2 size=40
// OPEN: DIFFERENT byte 29 (address 0x0048d34d) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=1 bytes=3
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[25]; S2 *f64; S1 *fn_0048d330(int, int, int); };
struct S2 { char fn_00407b30(void); int fn_00407b70(int); };
int fn_00527830(void);

S1 *S1::fn_0048d330(int p1, int p2, int p3)
{
    if (!!this->f64 && (this->f64->fn_00407b30() == 0)) {
        this->f64->fn_00407b70(0);
    }
    fn_00527830();
    return this;
}
