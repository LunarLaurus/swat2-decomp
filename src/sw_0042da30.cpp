// 0x0042da30 OPEN flags=/O2 size=309
// OPEN: DIFFERENT size differs: the object's function "?fn_0042da30@S3@@QAEXH@Z" is 240 bytes, declared 309; DISTANCE order=44 size=69 slots=0 regs_local=5 regs_eval=5 bytes=193
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S3 { int unk0; int f4; int unk8; int unkc; int unk10; int f14; void fn_0042da30(int); };
struct S4 { int f0; int unk4; };
extern int g_00541cf4;
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_005d2fa0;
int __stdcall fn_0042d9e0(int);
int fn_0042df30(int, int);
int fn_005275f0(void);
int fn_005275fc(void);

void S3::fn_0042da30(int p1)
{
    S3 *v0;
    int v1;
    S1 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S4 loc40;
    S2 loc32;

    v0 = this;
    if (fn_0042d9e0(this->f14)) {
        ((int (*)(void))g_00541d94)();
        v1 = g_00541d98;
        if (((char (__stdcall *)(int, int))v1)(0x3e, 0) != 0) {
            goto L0042db51;
        }
        fn_005275fc();
        loc32.f1c = 0;
        v2 = ((S1 * (__stdcall *)(int, int, S2 *, int))g_00541d18)((int)&loc40, 0x140, &loc32, 1);
        ((int (__stdcall *)(int, int))g_00541cf4)(v2->f0, v2->f4);
        v3 = loc32.f8;
        if (loc32.f8 <= 0) {
            v0 = this;
        } else {
            v4 = g_00541d9c;
            v5 = 0;
            for (;;) {
                if (fn_0042d9e0(((int *)loc32.f4)[v5])) {
                    ((int (*)(void))g_00541d94)();
                    if (((char (__stdcall *)(int, int))v1)(0x3e, 0) != 0) {
                        goto L0042db21;
                    }
                    ((int (__stdcall *)(int, int))v4)(0x3e, 1);
                    v6 = ((int (__stdcall *)(int, int))v1)(0x1d, 0);
                    if (((v6 & 0xff) + 1) <= 5) {
                        v7 = (v6 & 0xff) + 1;
                    } else {
                        v7 = 5;
                    }
                    ((int (__stdcall *)(int, int))v4)(0x1d, v7);
                }
L0042db21:
                if ((v5 + 1) >= v3) {
                    break;
                }
                v5 = v5 + 1;
            }
        }
        fn_0042df30(v0->f4, p1);
        fn_005275f0();
    }
L0042db51:
    ;
}
