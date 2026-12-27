// 0x00504b00 OPEN flags=/O2 size=186
// OPEN: DIFFERENT size differs: the object's function "?fn_00504b00@S1@@QAEXXZ" is 128 bytes, declared 186; DISTANCE order=36 size=58 slots=0 regs_local=1 regs_eval=0 bytes=96
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[24]; int f60; int f64; void fn_00504b00(void); };
struct S2 { int unk0[114]; int f1c8; };
extern S2 *g_005d2fa0;
S1 *fn_005272b0(int);
int fn_005278a8(void);
int __stdcall fn_00527a04(int);
int __stdcall fn_00527e0c(int, int, int);

void S1::fn_00504b00(void)
{
    int v3;
    S1 *v4;

    fn_005278a8();
    fn_00527e0c(0x300, 0, 4);
    if (this->f60 != 0) {
        v4 = this;
    } else {
        if (g_005d2fa0->f1c8) {
            this->f64 = 0x283726f;
            v4 = fn_005272b0(8);
            if (!v4) {
                goto L00504ba0;
            }
            v3 = fn_00527a04(this->f64);
        } else {
            this->f64 = 0x24e625d;
            v4 = fn_005272b0(8);
            if (!v4) {
            } else {
                v3 = fn_00527a04(this->f64);
                goto L00504ba2;
            }
L00504ba0:
            v3 = 0;
        }
L00504ba2:
        this->f60 = v3;
    }
}
