// 0x004d2ca0 MATCH flags=/O2 size=55
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[125]; S2 *f1f4; int unk1f8[396]; int f828; void fn_004d2ca0(int, int, int); int fn_004d2e50(void); int fn_004d43a0(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
int fn_00527830(void);
extern "C" __declspec(dllimport) int __stdcall IsWindow(int);

void S1::fn_004d2ca0(int p1, int p2, int p3)
{
    fn_00527830();
    this->fn_004d43a0();
    if (IsWindow(this->f1f4->f20)) {
        if (-1 != this->f828) {
            return;
        }
        this->fn_004d2e50();
    }
}
