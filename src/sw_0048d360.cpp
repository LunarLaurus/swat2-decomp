// 0x0048d360 OPEN flags=/O2 size=40
// OPEN: DIFFERENT size differs: the object's function "?fn_0048d360@S1@@QAEHHHH@Z" is 48 bytes, declared 40 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=11 size=8 slots=0 regs_local=0 regs_eval=0 bytes=7
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[27]; S2 *f6c; int fn_0048d360(int, int, int); };
struct S2 { char fn_00407b30(void); int fn_00407b70(int); };
int fn_00527830(void);

int S1::fn_0048d360(int p1, int p2, int p3)
{
    if (this->f6c && (this->f6c->fn_00407b30() == 0)) {
        this->f6c->fn_00407b70(0);
    }
    return fn_00527830();
}
