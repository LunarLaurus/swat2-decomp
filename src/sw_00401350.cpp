// 0x00401350 OPEN flags=/O2 size=208
// OPEN: DIFFERENT size differs: the object's function "?fn_00401350@@YAHHHPAUS1@@@Z" is 128 bytes, declared 208; DISTANCE order=47 size=80 slots=0 regs_local=9 regs_eval=0 bytes=98
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; };
extern int g_00541d2c;
extern int g_00541d94;
extern int g_00541d98;
int fn_005275de(void);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

int fn_00401350(int p1, int p2, S1 *p3)
{
    int v0;
    int v1;

    if (p3->f8 > 0) {
        v0 = g_00541d2c;
        v1 = 0;
        do {
            if (((int (*)(void))g_00541d94)()) {
                if ((((int (__stdcall *)(int, int))g_00541d98)(0, 0) & 0xff) != p1) {
                    goto L004013c9;
                }
                if ((char)!_mbscmp(p2, ((int (__stdcall *)(int, int))v0)(4, 0)) != 0) {
                    fn_005275de();
                    return 1;
                }
            }
L004013c9:
            v1 += 1;
        } while (v1 < p3->f8);
    }
    fn_005275de();
    return 0;
}
