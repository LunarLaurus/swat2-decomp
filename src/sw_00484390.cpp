// 0x00484390 MATCH flags=/O2 size=31
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_00484390(int, int); };
int fn_00527830(void);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S1::fn_00484390(int p1, int p2)
{
    fn_00527830();
    return SendMessageA(this->f20, 0x85, 0, 0);
}
