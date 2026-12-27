// 0x0050b3c0 OPEN flags=/O2 size=205
// OPEN: DIFFERENT size differs: the object's function "?fn_0050b3c0@S1@@QAEXH@Z" is 144 bytes, declared 205; DISTANCE order=63 size=61 slots=0 regs_local=9 regs_eval=3 bytes=107
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[196]; int f310; int f314; void fn_0050b3c0(int); };
struct S2 { int f0; int f4; int f8; int unkc; int f10; };
extern int g_00541914;
extern int g_00541d2c;
int fn_005275de(void);
int __stdcall fn_005277c4(int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

void S1::fn_0050b3c0(int p1)
{
    int v0;
    int v1;
    S2 loc20;

    loc20.f10 = 0;
    loc20.f4 = this->f314;
    if (loc20.f4 > 0) {
        v0 = g_00541d2c;
        v1 = 0;
        for (;;) {
            fn_005277c4(((int (__stdcall *)(int, int))v0)(4, 0));
            if ((char)!_mbscmp(loc20.f0, p1) != 0) {
                fn_005275de();
                fn_005275de();
                goto L0050b45e;
            }
            fn_005275de();
            if ((v1 + 1) >= loc20.f4) {
                break;
            }
            v1 += 1;
        }
    }
    fn_005275de();
L0050b45e:
    ;
}
