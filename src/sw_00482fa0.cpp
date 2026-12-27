// 0x00482fa0 OPEN flags=/O2 size=166
// OPEN: DIFFERENT size differs: the object's function "?fn_00482fa0@S1@@QAEXXZ" is 160 bytes, declared 166; DISTANCE order=37 size=6 slots=0 regs_local=9 regs_eval=7 bytes=102
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[132]; int f234; void fn_00482fa0(void); };
struct S2 { int unk0; int f4; };
extern int g_005d2f9c;
int __stdcall fn_0052783c(int);
int __stdcall fn_0052783c(int, int);
int __stdcall fn_00527842(int, int);
S2 *__stdcall fn_005279fe(int);
extern "C" __declspec(dllimport) int __stdcall GetDC(int);
extern "C" __declspec(dllimport) int __stdcall GetDeviceCaps(int, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall RealizePalette(int);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(int, int);

void S1::fn_00482fa0(void)
{
    S2 *v0;
    unsigned char v1;
    int v2;

L00482fa0:
    v0 = fn_005279fe(GetDC(this->f20));
    if (GetDeviceCaps(v0->f4, 0x18) == -1) {
        v1 = 0;
        goto L00482fd6;
    }
L00482fca:
    if (this->f234 != 0) {
        v1 = 0;
        goto L00482fd6;
    }
L00482fd4:
    v1 = 1;
L00482fd6:
    if (!g_005d2f9c) {
        goto L00483032;
    }
L00482fdf:
    if (!v1) {
        goto L00483032;
    }
L00482fe3:
    v2 = fn_0052783c(fn_00527842(g_005d2f9c, 0));
    if (!RealizePalette(v0->f4)) {
        goto L00483011;
    }
L00483003:
    InvalidateRect(this->f20, 0, 1);
L00483011:
    fn_0052783c(v2, 0);
    ReleaseDC(this->f20, v0->f4);
    return;
L00483032:
    ReleaseDC(this->f20, v0->f4);
    return;
}
