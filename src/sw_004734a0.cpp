// 0x004734a0 MATCH flags=/O2 size=64
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[36]; int f90; int fn_00473220(int); void fn_004734a0(int, S2 *); };
struct S2 { int f0; };
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void S1::fn_004734a0(int p1, S2 *p2)
{
    int v0 = SendMessageA(this->f90, 0x1004, 0, 0);
    int v2 = 0;

    for (; v2 < v0; v2++) {
        this->fn_00473220(v2);
    }
    p2->f0 = 0;
}
