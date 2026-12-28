// 0x00470620 OPEN flags=/O2 /GX size=71
// OPEN: DIFFERENT size differs: the object's function "?fn_00470620@S1@@QAEXXZ" is 80 bytes, declared 71 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=15 size=9 slots=0 regs_local=12 regs_eval=6 bytes=64
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; int fc; void fn_00470620(void); };
int __stdcall fn_00470790(int, int, int);

void S1::fn_00470620(void)
{
    int v0;
    int v2;
    int v3;
    int v4;
    int v5;

    if (this->fc <= 0) {
        v0 = this->f4;
        fn_00470790(v0, v0, this->f8);
        return;
    }
    v5 = 0;
    for (v2 = 0; v2 < this->f8; v2 = v2 + 1) {
        v3 = this->f4;
        v4 = ((int *)v3)[v2];
        if (!v4) {
            goto L00470651;
        }
        ((int *)v3)[v5] = v4;
        v5 = v5 + 1;
L00470651:
        if (v2 == this->fc) {
            this->fc = v5 - 1;
        }
    }
}
