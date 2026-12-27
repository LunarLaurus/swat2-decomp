// 0x0049fd00 OPEN flags=/O2 size=622
// OPEN: DIFFERENT size differs: the object's function "?fn_0049fd00@S3@@QAEXHHHHH@Z" is 560 bytes, declared 622; DISTANCE order=51 size=62 slots=0 regs_local=6 regs_eval=28 bytes=420
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int fn_00491100(int); };
struct S2 { int fn_00480990(S6 *); int fn_00480c70(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[1062]; int f10bc; int unk10c0[60]; int f11b0; int f11b4; int fn_00494a70(void); int fn_00494af0(int); int fn_004986e0(int); int fn_0049cc20(void); int fn_0049d240(void); int fn_0049d5d0(void); void fn_0049fd00(int, int, int, int, int); int fn_004a3420(void); };
struct S4 { int unk0[114]; int f1c8; int unk1cc[65]; int f2d0; int unk2d4[15]; int f310; int unk314[47]; int f3d0; int f3d4; };
struct S5 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S6 { int unk0[15]; int f3c; int unk40; int f44; };
struct S7 { int f0; int f4; int f8; int unkc; int f10; };
extern int g_00541914;
extern int g_00541ac4;
extern S4 *g_005d2fa0;
int fn_005275de(void);
int __stdcall fn_005277c4(int);
int fn_005278b4(void);
int __stdcall fn_0052799e(int, int);
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) S5 *__stdcall SendMessageA(int, int, S5 *, int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

void S3::fn_0049fd00(int p1, int p2, int p3, int p4, int p5)
{
    S4 *v1;
    int v3;
    S5 *v4;
    int v6;
    int v9;
    S6 *v10;
    S2 *v11;
    S7 loc20;

    this->fn_0049d5d0();
    loc20.f4 = ((int (*)(void))g_00541ac4)();
    fn_005277c4(p3);
    v1 = g_005d2fa0;
    loc20.f10 = 0;
    p3 = -1;
    if (v1->f3d4 <= 0) {
        v4 = 0;
        goto L0049fd9f;
    }
    for (v6 = 0; v6 < v1->f3d4; v6 = v6 + 1) {
        v3 = v1->f3d0;
        v4 = (S5 *)((int *)v3)[v6];
        if ((char)!_mbscmp(v4->f14, loc20.f0) != 0) {
            p3 = v6;
            v1 = g_005d2fa0;
L0049fd9f:
            v9 = v4->f1c;
            if (v1->f1c8 != v9) {
                goto L0049ff48;
            }
            if (!v9) {
                v10 = (S6 *)((int *)v1->f310)[p2];
L0049fdd0:
                v10->f3c = p3;
                v10->f44 = p5;
                fn_0052799e(v4->f8, p2);
                if (SendMessageA(this->f10bc, 0x150, SendMessageA(this->f10bc, 0x147, 0, 0), 0) != v4) {
                    goto L0049fef2;
                }
                if (p5 == 3) {
                    ((S1 *)((int)this + 0x6d8))->fn_00491100(p2);
                }
                if (p5 == 1) {
                    ((S1 *)((int)this + 0x760))->fn_00491100(p2);
                }
                if (p5 == 2) {
                    ((S1 *)((int)this + 0x7e8))->fn_00491100(p2);
                }
                if (p5 == 4) {
                    ((S1 *)((int)this + 0x870))->fn_00491100(p2);
                }
                if (p5 == 5) {
                    ((S1 *)((int)this + 0x8f8))->fn_00491100(p2);
                }
                if (p5 == 6) {
                    ((S1 *)((int)this + 0x980))->fn_00491100(p2);
                }
                if (p5 == 7) {
                    ((S1 *)((int)this + 0xa08))->fn_00491100(p2);
                }
                this->fn_004986e0(v10->f44);
                if (this->f11b0 != p5) {
                    goto L0049fef2;
                }
                v11 = (S2 *)((int)this + 0x1f0);
                this->f11b4 = p2;
                v11->fn_00480c70();
                v11->fn_00480990(v10);
                this->fn_00494a70();
                this->fn_00494af0(p2);
                if (!g_005d2fa0->f1c8) {
                    goto L0049feed;
                }
                this->fn_0049cc20();
                goto L0049fef2;
            }
            v10 = (S6 *)((int *)v1->f2d0)[p2];
            goto L0049fdd0;
        }
        v1 = g_005d2fa0;
    }
    goto L0049fd9f;
L0049feed:
    this->fn_0049d240();
L0049fef2:
    if (loc20.f4 == p1) {
        fn_00527a3a(5);
        this->fn_004a3420();
        fn_00527a3a(5);
    }
    if (g_005d2fa0->f1c8 == p4) {
        fn_005278b4();
        InvalidateRect(this->f20, 0, 0);
    }
L0049ff48:
    fn_005275de();
}
