// 0x00499c00 OPEN flags=/O2 size=710
// OPEN: DIFFERENT size differs: the object's function "?fn_00499c00@S3@@QAEXHHH@Z" is 624 bytes, declared 710; DISTANCE order=95 size=86 slots=4 regs_local=36 regs_eval=13 bytes=452
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CGame;
class __declspec(dllimport) CGame { public: unsigned long GetPlayerID(void); };
struct S1 { S5 *f0; };
struct S2 { int fn_00484320(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[1062]; int f10bc; int unk10c0[60]; int f11b0; int f11b4; int unk11b8; int f11bc; int unk11c0; int unk11c4; int unk11c8; int unk11cc; char unk11d0; unsigned char f11d1; void fn_00499c00(int, int, int); int fn_0049a060(void); int fn_0049d5d0(void); };
struct S4 { int unk0[114]; int f1c8; int unk1cc[129]; int f3d0; int unk3d4; int unk3d8; int unk3dc; int unk3e0; S1 *f3e4; int f3e8; S6 *fn_00507310(short); };
struct S5 { virtual void vf0(void); virtual int vf1(int); int f4; int f8; int unkc; int unk10; int f14; };
struct S6 { int unk0[15]; int f3c; int unk40; int f44; };
struct S7 { S8 *f0; };
struct S8 { int unk0[31]; int f7c; };
extern int g_00541e20;
extern S4 *g_005d2fa0;
int __stdcall fn_00498c70(int);
int __stdcall fn_00527620(int, int);
int __stdcall fn_005278c0(int);
int __stdcall fn_00527a3a(int);
S7 *fn_00527a64(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall LockWindowUpdate(int);
extern "C" __declspec(dllimport) S5 *__stdcall SendMessageA(int, int, S5 *, int);

void S3::fn_00499c00(int p1, int p2, int p3)
{
    int v1;
    S5 *v2;
    S5 *v3;
    S5 *v4;
    int v7;
    S4 *v8;
    int v9;
    int v10;
    S1 *v11;
    int v13;
    int v14;
    S6 *v15;
    int v17;
    int v19;

    v8 = g_005d2fa0;
    v1 = v8->f3d0;
    v2 = (S5 *)((int *)v1)[p2];
    if (v8->f1c8 != p3) {
        v4 = 0;
    } else {
        v3 = SendMessageA(this->f10bc, 0x147, 0, 0);
        if ((int)v3 == -1) {
            v4 = 0;
        } else {
            v4 = SendMessageA(this->f10bc, 0x150, v3, 0);
        }
        v8 = g_005d2fa0;
    }
    if (v4 != v2) {
    } else {
        v7 = this->f11bc;
        if (v7 == 1) {
            goto L00499c86;
        }
        if (v7 != 3) {
        } else {
L00499c86:
            LockWindowUpdate(this->f20);
            this->f11b0 = -1;
            fn_00527a3a(0);
            fn_00527a3a(0);
            fn_00527a3a(0);
            fn_00527a3a(0);
            fn_00527a3a(0);
            fn_00527a3a(0);
            fn_00527a3a(0);
            fn_00527a3a(0);
            fn_00527a3a(0);
            fn_00527a3a(0);
            v8 = g_005d2fa0;
        }
    }
    v9 = v8->f3e8;
    if (v9 <= 0) {
        goto L00499d50;
    }
    v11 = v8->f3e4;
    for (v10 = 0; v10 < v9; v10 = v10 + 1, v11 = (S1 *)((int)v11 + 4)) {
        if (v11->f0 == v2) {
            fn_00527620(v10, 1);
L00499d50:
            v13 = v2->f8;
            if (v13 <= 0) {
                goto L00499d81;
            }
            v14 = 0;
            do {
                v15 = g_005d2fa0->fn_00507310(((short *)v2->f4)[v14]);
                v14 = v14 + 1;
                v15->f44 = 0;
                v15->f3c = -1;
            } while (v14 < v13);
L00499d81:
            fn_00498c70(p2);
            if (g_005d2fa0->f1c8 != p3) {
                v17 = g_00541e20;
L00499dd1:
                if (!v2) {
                    goto L00499ddf;
                }
                v2->vf1(1);
L00499ddf:
                fn_00527620(p2, 1);
                if (v4 != v2) {
                    goto L00499e9e;
                }
                v19 = this->f11bc;
                if (v19 != 1) {
                    if (v19 != 3) {
                        goto L00499e9e;
                    }
                }
                ((int (__stdcall *)(int, int, int, int))v17)(this->f10bc, 0x14e, 0, 0);
                this->f11b4 = -1;
                fn_005278c0(1);
                fn_005278c0(1);
                this->fn_0049d5d0();
                LockWindowUpdate(0);
                this->f11d1 = 0;
                this->fn_0049a060();
                if (p1 != (int)((class CGame *)g_005d2fa0)->GetPlayerID()) {
                    goto L00499eb0;
                }
                if (!fn_00527a64()) {
                    ((S2 *)0)->fn_00484320();
                    goto L00499eb0;
                }
                ((S2 * (*)(void))fn_00527a64()->f0->f7c)()->fn_00484320();
                goto L00499eb0;
            }
            v17 = g_00541e20;
            SendMessageA(this->f10bc, 0x144, SendMessageA(this->f10bc, 0x158, 0, v2->f14), 0);
            goto L00499dd1;
        }
    }
    goto L00499d50;
L00499e9e:
    if (g_005d2fa0->f1c8 != p3) {
        goto L00499ebe;
    }
L00499eb0:
    InvalidateRect(this->f20, 0, 1);
L00499ebe:
    ;
}
