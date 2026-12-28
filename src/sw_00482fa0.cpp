// 0x00482fa0 OPEN flags=/O2 size=166
// OPEN: DIFFERENT size differs: the object's function "?fn_00482fa0@S1@@QAEHXZ" is 176 bytes, declared 166 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=25 size=10 slots=0 regs_local=11 regs_eval=0 bytes=107
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[132]; int f234; int fn_00482fa0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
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

int S1::fn_00482fa0(void)
{
    S2 *v0;
    int v2;
    unsigned char v1;

    v0 = fn_005279fe(GetDC(this->f20));
    if (GetDeviceCaps(v0->f4, 0x18) == -1) {
        v1 = 0;
    } else if (this->f234 != 0) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    if (!g_005d2f9c || !v1) {
        ReleaseDC(this->f20, v0->f4);
        return 0;
    }
    v2 = fn_0052783c(fn_00527842(g_005d2f9c, 0));
    if (RealizePalette(v0->f4)) {
        InvalidateRect(this->f20, 0, 1);
    }
    fn_0052783c(v2, 0);
    ReleaseDC(this->f20, v0->f4);
    return 1;
}
