// 0x00424400 OPEN flags=/O2 size=239
// OPEN: DIFFERENT size differs: the object's function "?fn_00424400@S2@@QAEXXZ" is 192 bytes, declared 239; DISTANCE order=57 size=47 slots=0 regs_local=14 regs_eval=1 bytes=162
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S2 { int unk0[12]; int f30; void fn_00424400(void); };
struct S3 { int unk0[87]; S4 *f15c; };
struct S4 { int unk0[66]; int f108; int f10c; int f110; };
extern int g_00541b74;
extern int g_00541d94;
extern int g_00541d98;
extern S3 *g_005d2fa0;
int fn_005275f0(void);
int fn_005275fc(void);

void S2::fn_00424400(void)
{
    int v1;
    int v2;
    int v3;
    unsigned char v5;
    int v9;
    S3 *v10;
    S4 *v11;
    S1 loc32;

    fn_005275fc();
    loc32.f1c = 0;
    ((int (__stdcall *)(int, S1 *, int))g_00541b74)(this->f30, &loc32, 1);
    v1 = loc32.f8;
    if (v1 <= 0) {
        v9 = 0;
    } else {
        v2 = g_00541d98;
        v9 = 0;
        for (v3 = 0; v3 < v1; v3 = v3 + 1) {
            if (!((int (*)(void))g_00541d94)()) {
            } else {
                v5 = ((char (__stdcall *)(int, int))v2)(0, 0);
                if (v5 != 1) {
                    if ((unsigned char)v5 <= 4) {
                        goto L0042449c;
                    }
                    if ((unsigned char)v5 > 6) {
                        goto L0042449c;
                    }
                }
                if ((unsigned char)((char (__stdcall *)(int, int))v2)(1, 0) <= 60) {
                } else if (((char (__stdcall *)(int, int))v2)(0x41, 0) != 0) {
                } else {
                    v9 = 1;
                }
L0042449c:
                if (v9 != 0) {
                    goto L004244a9;
                }
            }
        }
    }
L004244a9:
    v10 = g_005d2fa0;
    v11 = v10->f15c;
    if (v11->f108 == 1) {
        v11->f10c = v9;
    } else {
        v11->f110 = v9;
    }
    fn_005275f0();
}
