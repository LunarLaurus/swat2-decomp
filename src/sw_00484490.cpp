// 0x00484490 MATCH flags=/O2 size=65
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[115]; S2 *f1f0; int fn_00483b20(void); int fn_00484320(void); int fn_00484490(int, int); int fn_004844e0(void); };
struct S2 { int fn_00408330(void); };
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

int S1::fn_00484490(int p1, int p2)
{
    UpdateWindow(this->f20);
    if (this->f1f0) {
        this->f1f0->fn_00408330();
        this->f1f0 = 0;
    }
    this->fn_00483b20();
    this->fn_004844e0();
    this->fn_00484320();
    return 0;
}
