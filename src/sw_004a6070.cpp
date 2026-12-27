// 0x004a6070 OPEN flags=/O2 size=320
// OPEN: DIFFERENT size differs: the object's function "?fn_004a6070@S5@@QAEHHH@Z" is 288 bytes, declared 320; DISTANCE order=57 size=32 slots=0 regs_local=9 regs_eval=5 bytes=217
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int f0; };
struct S2 { int fn_00484320(void); };
struct S3 { int f0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int unk1c; int unk20; int unk24; };
struct S4 { S8 *f0; };
struct S5 { int unk0[1134]; int f11b8; int unk11bc[40]; S6 *f125c; int fn_004a6070(int, int); };
struct S6 { virtual void vf0(void); virtual int vf1(int); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S7 { S9 *f0; };
struct S8 { int unk0; int f4; };
struct S9 { int unk0[31]; int f7c; };
extern int g_00541a4c;
extern int g_00541ac4;
extern int g_00541d80;
extern int g_005d2fa0;
int fn_005278b4(void);
int __stdcall fn_005278c0(int);
S7 *fn_00527a64(void);
int __stdcall fn_00527b3c(int);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);

int S5::fn_004a6070(int p1, int p2)
{
    int v0;
    unsigned char v1;
    int v2;
    unsigned char v3;
    S1 *v4;
    int v6;
    S6 *v9;
    S6 *v10;
    S3 loc40;

    ((int (*)(void))g_00541ac4)();
    v0 = ((int (*)(void))g_00541a4c)();
    v1 = 0;
    v3 = 1;
    v4 = (S1 *)((int)this + 0x1214);
    for (v2 = 0; v2 < 4; v2 = v2 + 1, v4 = (S1 *)((int)v4 + 4)) {
        if (p2 == (v0 + 1)) {
        } else {
            v3 = 0;
        }
        v6 = v4->f0;
        if (!v6) {
            v1 = 1;
            ((int *)this)[v2 + 1157] = p1;
            v3 = 0;
L004a60d4:
            if (v1) {
                this->f11b8 += 1;
            }
            if (!v3) {
                loc40.f0 = 0x3a;
                loc40.f8 = this->f11b8;
                loc40.f10 = 0;
                return ((int (__stdcall *)(S3 *, int))((S4 * (*)(void))g_00541d80)()->f0->f4)(&loc40, 0x28);
            }
            v9 = this->f125c;
            if (!v9) {
                goto L004a6128;
            }
            KillTimer(v9->f20, 1);
            fn_00527b3c(1);
            v10 = this->f125c;
            if (!v10) {
                goto L004a611e;
            }
            v10->vf1(1);
L004a611e:
            this->f125c = 0;
L004a6128:
            fn_005278c0(1);
            if (!fn_00527a64()) {
                ((S2 *)0)->fn_00484320();
                return fn_005278b4();
            }
            ((S2 * (*)(void))fn_00527a64()->f0->f7c)()->fn_00484320();
            return fn_005278b4();
        }
        if (v6 == p1) {
            goto L004a60d4;
        }
    }
    goto L004a60d4;
}
