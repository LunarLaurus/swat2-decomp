// 0x004e5180 MATCH flags=/O2 size=19
extern "C" __declspec(dllimport) int rand(void);

int __stdcall fn_004e5180(int p1)
{
    return rand() % (p1 + 1);
}
