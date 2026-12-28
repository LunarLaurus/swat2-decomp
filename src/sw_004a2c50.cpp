// 0x004a2c50 OPEN flags=/O2 /GX size=530
// OPEN: DIFFERENT size differs: the object's function "?fn_004a2c50@S1@@QAEHHHHH@Z" is 448 bytes, declared 530; DISTANCE order=111 size=82 slots=0 regs_local=3 regs_eval=26 bytes=344
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CGame;
class __declspec(dllimport) CGame { public: unsigned long GetPlayerID(void); };
struct S1 { int unk0[1071]; int f10bc; int fn_004a2c50(int, int, int, int); int fn_004a3420(void); };
struct S2 { int unk0[114]; int f1c8; int unk1cc[129]; int f3d0; };
struct S3 { int f0; };
struct S4 { int f0; int f4; int f8; int unkc; int f10; };
extern int g_00541e20;
extern int g_00586b18;
extern S2 *g_005d2fa0;
int fn_005051b0(int, int, int, int, int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277c4(int);
int __stdcall fn_005277d6(int);
int fn_005278b4(void);
int __stdcall fn_005279b0(int);
int __stdcall fn_00527f02(int, S4 *);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

int S1::fn_004a2c50(int p1, int p2, int p3, int p4)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    S3 loc24;
    S4 loc20;

L004a2c50:
    if (g_005d2fa0->f1c8 != p4) {
        goto L004a2e0e;
    }
L004a2c86:
    if (p1 == (int)((class CGame *)g_005d2fa0)->GetPlayerID()) {
        goto L004a2e0e;
    }
L004a2c96:
    fn_00527776();
    loc20.f10 = 0;
    fn_00527776();
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 1;
    fn_005277c4(p3);
    v0 = g_005d2fa0;
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 2;
    v1 = v0->f3d0;
    v2 = ((int *)v1)[p2];
    fn_005279b0(v2 + 0x14);
    v3 = SendMessageA(this->f10bc, 0x147, 0, 0);
    if (v3 != -1) {
        goto L004a2d33;
    }
L004a2d07:
    v4 = SendMessageA(this->f10bc, 0x143, 0, loc24.f0);
    SendMessageA(this->f10bc, 0x151, v4, v2);
    v6 = v4;
    goto L004a2dd0;
L004a2d33:
    fn_00527f02(v3, &loc20);
    v5 = SendMessageA(this->f10bc, 0x158, -1, p4);
    loc20.f4 = v5;
    if (SendMessageA(this->f10bc, 0x144, v5, 0) != -1) {
        goto L004a2d88;
    }
L004a2d73:
    fn_005051b0((int)&g_00586b18, 0, 0, 0, 0);
L004a2d88:
    SendMessageA(this->f10bc, 0x14a, loc20.f4, loc24.f0);
    SendMessageA(this->f10bc, 0x151, loc20.f4, v2);
    if (!(char)!_mbscmp(p4, loc20.f0)) {
        goto L004a2de1;
    }
    v6 = v3;
L004a2dd0:
    SendMessageA(this->f10bc, 0x14e, v6, 0);
L004a2de1:
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 1;
    fn_005275de();
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 0;
    fn_005275de();
    loc20.f10 = -1;
    fn_005275de();
L004a2e0e:
    fn_005277d6(p3);
    v7 = (int)((class CGame *)g_005d2fa0)->GetPlayerID();
    if (v7 != p1) {
        v8 = v7;
        goto L004a2e4d;
    }
L004a2e3f:
    this->fn_004a3420();
    v8 = fn_005278b4();
L004a2e4d:
    return v8;
}
