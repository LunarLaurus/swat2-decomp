// 0x00491e60 MATCH flags=/O2 size=56
typedef struct S1 S1;
struct S1 { int unk0[57]; int fe4; int unke8[15]; int f124; int fn_00491e60(void); int fn_00492420(void); };
extern int g_00541e20;
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S1::fn_00491e60(void)
{
    SendMessageA(this->fe4, 0xf1, 1, 0);
    SendMessageA(this->f124, 0xf1, 0, 0);
    return this->fn_00492420();
}
