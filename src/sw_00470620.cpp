// 0x00470620 OPEN flags=/O2 size=71
// OPEN: DIFFERENT size differs: the object's function "?fn_00470620@S1@@QAEHXZ" is 80 bytes, declared 71 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=15 size=9 slots=0 regs_local=0 regs_eval=2 bytes=46
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int f8; int fc; int fn_00470620(void); };
int __stdcall fn_00470790(int, int, int);

int S1::fn_00470620(void)
{
    int v2;
    int v1;

    if (this->fc <= 0) {
        return fn_00470790(this->f4, this->f4, this->f8);
    }
    v2 = this->f4;
    if (this->f8 > 0) {
        for (v2 = 0, v1 = 0; 1; v1 += 1) {
            if (((int *)this->f4)[v1]) {
                ((int *)this->f4)[v2] = ((int *)this->f4)[v1];
                v2 = v2 + 1;
            }
            if (v1 == this->fc) {
                this->fc = v2 - 1;
            }
            if ((v1 + 1) >= this->f8) {
                break;
            }
        }
    }
    return v2;
}
