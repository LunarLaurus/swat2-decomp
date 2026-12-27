// 0x004600e0 OPEN flags=/O2 size=189
// OPEN: DIFFERENT size differs: the object's function "?fn_004600e0@S1@@QAEXXZ" is 144 bytes, declared 189; DISTANCE order=23 size=45 slots=0 regs_local=1 regs_eval=0 bytes=105
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[17]; S3 *f44; int unk48; int unk4c; int unk50; int f54; int f58; int f5c; S2 *fn_00407530(int, int, int, int, int, int, int, int); int fn_0045ff70(int); void fn_004600e0(void); int fn_00460260(void); };
struct S2 { int fn_00407b70(int); };
struct S3 { int unk0; int f4; int f8; };
extern int g_0057aa34;
S1 *fn_005272b0(int);
int fn_005278b4(void);

void S1::fn_004600e0(void)
{
    S1 *v0;
    S2 *v1;

    if (!this->f44->f8) {
        v0 = this;
    } else {
        if (this->f5c) {
            this->fn_00460260();
        }
        if ((this->f54 - 1) >= 0) {
            this->f54 -= 1;
        }
        this->fn_0045ff70(((int *)this->f44->f4)[this->f54]);
        this->f58 = this->f54;
        v0 = fn_005272b0(0x80);
        if (v0) {
            v1 = v0->fn_00407530((int)&g_0057aa34, 1, 1, 0, 0, 0, 0, 1);
        } else {
            v1 = 0;
        }
        v1->fn_00407b70(1);
        fn_005278b4();
    }
}
