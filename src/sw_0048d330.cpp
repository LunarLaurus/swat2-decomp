// 0x0048d330 OPEN flags=/O2 size=40
// OPEN: DIFFERENT size differs: the object's function "?fn_0048d330@S1@@QAEXHHH@Z" is 48 bytes, declared 40 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=11 size=8 slots=0 regs_local=0 regs_eval=0 bytes=7
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[25]; S2 *f64; void fn_0048d330(int, int, int); };
struct S2 { char fn_00407b30(void); int fn_00407b70(int); };
int fn_00527830(void);

void S1::fn_0048d330(int p1, int p2, int p3)
{
    if (!!this->f64 && (this->f64->fn_00407b30() == 0)) {
        this->f64->fn_00407b70(0);
    }
    fn_00527830();
}
