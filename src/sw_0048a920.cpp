// 0x0048a920 MATCH flags=/O2 size=61
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[10]; int f4c; int f50; void fn_0048a920(int); int fn_0048b4f0(int); int fn_0048bb60(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned int f20; };
extern S2 *g_005d2fa0;
extern "C" __declspec(dllimport) int __stdcall IsWindowVisible(int);

void S1::fn_0048a920(int p1)
{
    if (IsWindowVisible(this->f20)) {
        if (this->f50) {
            if (this->f4c == g_005d2fa0->f20) {
                goto L0048a94d;
            }
            this->fn_0048bb60();
        }
L0048a94d:
        this->fn_0048b4f0(p1);
    }
}
