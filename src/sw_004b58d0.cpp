// 0x004b58d0 MATCH flags=/O2 size=71
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_004b5200(void); int fn_004b58d0(int, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
S2 *__stdcall fn_00527770(int);
extern "C" __declspec(dllimport) S2 *__stdcall SendMessageA(int, int, int, int);

int S1::fn_004b58d0(int p1, int p2, int p3)
{
    S2 *v1 = fn_00527770(0xe9);

    if (!((p1 != 0x2e) || !v1) && ((int)(v1 = SendMessageA(v1->f20, 0x188, 0, 0)) != -1)) {
        this->fn_004b5200();
        return -2;
    }
    return -1;
}
