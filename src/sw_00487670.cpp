// 0x00487670 OPEN flags=/O2 size=1558
// OPEN: DIFFERENT size differs: the object's function "?fn_00487670@S1@@QAEXXZ" is 1152 bytes, declared 1558; DISTANCE order=298 size=406 slots=0 regs_local=17 regs_eval=92 bytes=844
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[132]; int f234; void fn_00487670(void); };
struct S2 { int f0; int unk4; };
struct S3 { int unk0; S3 *f4; };
struct S4 { int f0; int unk4; int f8; S3 *fc; };
struct S5 { int f0; int unk4; };
struct S6 { int f0; int f4; int f8; int fc; };
struct S7 { int f0; int f4; int f8; int fc; int fn_0048c450(S1 *); };
struct S8 { int f0; };
struct S9 { int f0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; };
extern int g_00541de8;
extern int g_00541e1c;
extern int g_00541e44;
extern int g_00541ed0;
extern int g_00546288;
extern int g_005d2f9c;
extern int g_00646464;
int fn_00487c90(S8 *, int, int, int, int, int);
int fn_00487d90(S8 *, int, int, int, int);
S3 *__stdcall fn_0052783c(int);
int __stdcall fn_00527842(int, int);
int fn_00527890(void);
int __stdcall fn_0052789c(int);
int __stdcall fn_005279ce(int, int);
int __stdcall fn_005279d4(S4 *, int, int);
S2 *__stdcall fn_005279da(S2 *);
int __stdcall fn_005279e0(int, int, int);
int __stdcall fn_00527a22(int, S3 *);
int fn_00527a40(void);
int __stdcall fn_00527a46(int);
int __stdcall fn_00527a4c(S1 *);
int fn_00527e84(void);
int fn_00527e8a(void);
extern "C" __declspec(dllimport) int __stdcall DrawFrameControl(int, S6 *, int, int);
extern "C" __declspec(dllimport) int __stdcall GetDeviceCaps(int, int);
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(int, S6 *);
extern "C" __declspec(dllimport) int __stdcall InflateRect(S6 *, int, int);
extern "C" __declspec(dllimport) int __stdcall IsZoomed(int);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S6 *, int, int);
extern "C" __declspec(dllimport) int __stdcall RealizePalette(int);
extern "C" __declspec(dllimport) int __stdcall Rectangle(int, int, int, int, int);

void S1::fn_00487670(void)
{
    unsigned char v0;
    S2 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    S3 *v12;
    S4 loc136;
    S2 loc120;
    S2 loc112;
    S2 loc104;
    S2 loc96;
    S5 loc88;
    S6 loc80;
    S7 loc64;
    S6 loc48;
    S8 loc32;
    S9 loc28;

    fn_00527a4c(this);
    v0 = 0;
    if (GetDeviceCaps(loc28.f0, 0x18) != -1) {
        if (this->f234 != 0) {
            goto L004876d2;
        }
        v0 = 1;
    }
L004876d2:
    if (v0) {
        loc136.fc = fn_0052783c(fn_00527842(g_005d2f9c, 0));
        RealizePalette(loc28.f0);
    }
    fn_005279e0(0, 1, 0xafafaf);
    fn_005279e0(0, 1, (int)&g_00646464);
    fn_005279e0(0, 1, 0x3c3c3c);
    fn_005279e0(0, 1, 0);
    fn_005279e0(0, 1, 0xff);
    GetWindowRect(this->f20, &loc80);
    OffsetRect(&loc80, -loc80.f0, -loc80.f4);
    loc136.f8 = fn_00527a46(5);
    v1 = fn_005279da(&loc96);
    fn_005279d4(&loc136, loc80.f0 + 1, loc80.fc - 3);
    fn_005279ce(loc80.f0 + 1, loc80.f4 + 1);
    fn_005279ce(loc80.f8 - 2, loc80.f4 + 1);
    fn_005279da(&loc112);
    fn_00527890();
    fn_005279d4(&loc136, loc80.f8 - 2, loc80.f4 + 1);
    fn_005279ce(loc80.f8 - 2, loc80.fc - 2);
    fn_005279ce(loc80.f0, loc80.fc - 2);
    fn_005279da(&loc120);
    fn_00527890();
    fn_005279d4(&loc136, loc80.f8 - 1, loc80.f4);
    fn_005279ce(loc80.f8 - 1, loc80.fc - 1);
    fn_005279ce(loc80.f0 - 1, loc80.fc - 1);
    fn_005279da(&loc104);
    fn_00527890();
    fn_005279d4(&loc136, loc80.f0, loc80.fc - 2);
    fn_005279ce(loc80.f0, loc80.f4);
    fn_005279ce(loc80.f8 - 1, loc80.f4);
    fn_005279d4(&loc136, loc80.f0 + 2, GetSystemMetrics(4) + loc80.f4 + 3);
    fn_005279ce(loc80.f8 - 2, GetSystemMetrics(4) + loc80.f4 + 3);
    InflateRect(&loc80, -2, -2);
    Rectangle(loc28.f0, loc80.f0, loc80.f4, loc80.f8, loc80.fc);
    InflateRect(&loc80, -1, -1);
    Rectangle(loc28.f0, loc80.f0, loc80.f4, loc80.f8, loc80.fc);
    fn_005279da(v1);
    fn_00527890();
    (&loc64)->fn_0048c450(this);
    v2 = loc64.f4;
    v3 = loc64.f0;
    fn_00487c90(&loc32, v3, v2, loc64.f8 - v3, loc64.fc - v2, 0xc8);
    v4 = loc64.f4;
    fn_00487d90(&loc32, loc64.f0, v4, loc64.fc - v4, 0xcc);
    v5 = loc64.f4;
    fn_00487d90(&loc32, loc64.f0 + 0x14, v5, loc64.fc - v5, 0xcb);
    loc136.f0 = fn_00527e8a();
    v6 = GetSystemMetrics(0x1e);
    v7 = loc64.f4;
    loc48.fc = GetSystemMetrics(0x1f);
    v8 = loc64.f8;
    loc48.f0 = 0;
    loc48.f4 = 0;
    loc48.f8 = v6;
    OffsetRect(&loc48, v8 - v6, v7);
    InflateRect(&loc48, 0, -2);
    loc48.f8 -= 2;
    DrawFrameControl(loc28.f0, &loc48, 1, 0);
    v9 = loc136.f0;
    v10 = v9 & 0x10000;
    if (v10 == 0) {
        if (!(fn_00527e84() & 0x400)) {
            goto L00487b70;
        }
    }
    OffsetRect(&loc48, -v6, 0);
    if (v10) {
        v11 = (IsZoomed(this->f20) != 0) + 2;
    } else {
        v11 = 4;
    }
    DrawFrameControl(loc28.f0, &loc48, 1, v11);
L00487b70:
    if (loc136.f0 & 0x20000) {
        OffsetRect(&loc48, -(v6 - 2), 0);
        DrawFrameControl(loc28.f0, &loc48, 1, 1);
    }
    fn_0052789c(loc136.f8);
    if (v0) {
        v12 = loc136.fc;
        if (!v12) {
        } else {
            v12 = v12->f4;
        }
        fn_00527a22(loc28.f0, v12);
    }
    loc88.f0 = (int)&g_00546288;
    fn_00527890();
    loc120.f0 = (int)&g_00546288;
    loc88.f0 = (int)&g_00541ed0;
    fn_00527890();
    loc120.f0 = (int)&g_00541ed0;
    loc112.f0 = (int)&g_00546288;
    fn_00527890();
    loc112.f0 = (int)&g_00541ed0;
    loc104.f0 = (int)&g_00546288;
    fn_00527890();
    loc104.f0 = (int)&g_00541ed0;
    loc96.f0 = (int)&g_00546288;
    fn_00527890();
    loc96.f0 = (int)&g_00541ed0;
    fn_00527a40();
}
