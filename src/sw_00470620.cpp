// 0x00470620 OPEN flags=/O2 size=71
// OPEN: DIFFERENT size differs: the object's function "?fn_00470620@S1@@QAEHXZ" is 80 bytes, declared 71 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=16 size=9 slots=0 regs_local=0 regs_eval=3 bytes=50
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; int fc; int fn_00470620(void); };
int __stdcall fn_00470790(int, int, int);

int S1::fn_00470620(void)
{
    int v2;
    int v4;
    int v7;

    if (this->fc <= 0) {
        return fn_00470790(this->f4, this->f4, this->f8);
    }
    if (this->f8 <= 0) {
        v7 = 0;
        goto L00470665;
    }
    v7 = 0;
    v2 = 0;
L00470643:
    if (v4 = ((int *)this->f4)[v2]) {
        ((int *)this->f4)[v7] = v4;
        v7 = v7 + 1;
    }
    if (v2 == this->fc) {
        this->fc = v7 - 1;
    }
    v2 += 1;
    if (v2 < this->f8) {
        goto L00470643;
    }
L00470665:
    return v7;
}
