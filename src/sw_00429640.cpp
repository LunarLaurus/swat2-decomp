// 0x00429640 OPEN flags=/O2 size=186
// OPEN: DIFFERENT size differs: the object's function "?fn_00429640@S1@@QAEPAU1@XZ" is 176 bytes, declared 186; DISTANCE order=20 size=10 slots=0 regs_local=0 regs_eval=0 bytes=107
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int f14; int f18; int f1c; S1 *fn_00429640(void); };
struct S2 { int fn_00524f20(int); int fn_00525000(void); };
struct S3 { int unk0[87]; int f15c; };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S3 *g_005d2fa0;
int __stdcall fn_00429700(int);
int fn_004359d0(int);
int fn_004a95d0(int, S2 *, int);
int __stdcall fn_0050cfa0(int, S2 *, int);

S1 *S1::fn_00429640(void)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;

    v0 = this->f8;
    v1 = ((int (*)(void))g_00541d94)();
    v2 = v0->fn_00525000();
    if (v2 == 0) {
        this->f18 = 1;
        this->f14 = 1;
        return this;
    }
    if (this->f1c == 0) {
        fn_00429700(v1);
        fn_004a95d0(v2, this->f8, 1);
    } else {
        ((int (__stdcall *)(int, int))g_00541d94)(0, 0);
        v3 = ((int (*)(void))g_00541d98)();
        if ((v3 & 0xff) != 7) {
            if ((v3 & 0xff) != 5) {
                goto L004296c4;
            }
        }
        fn_004359d0(((int (*)(void))g_00541d94)());
    }
L004296c4:
    fn_0050cfa0(v2, v0, 0x1c);
    v0->fn_00524f20(0);
    ((int (__stdcall *)(int, int))g_00541d9c)(0x2c, 0);
    this->f14 = 1;
    return this;
}
