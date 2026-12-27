// 0x004fc420 OPEN flags=/O2 size=276
// OPEN: DIFFERENT size differs: the object's function "?fn_004fc420@@YAHXZ" is 176 bytes, declared 276; DISTANCE order=49 size=100 slots=0 regs_local=6 regs_eval=4 bytes=131
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541d2c;
extern int g_00541d94;
extern int g_00541d98;
extern int g_005b9a40;
int fn_00401250(S3 *, int);
int fn_005275cc(void);
int fn_005275d2(void);
int fn_005275de(void);
S1 *__stdcall fn_005277c4(int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

int fn_004fc420(void)
{
    int v0;
    S1 *v1;
    unsigned char v2;
    S3 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    if (fn_00401250(&loc32, 7)) {
        if (loc32.f8 <= 0) {
            goto L004fc4e5;
        }
        v0 = 0;
        do {
            ((int (*)(void))g_00541d94)();
            v1 = fn_005277c4((int)&g_005b9a40);
            if ((char)!_mbscmp(v1->f0, ((int (__stdcall *)(int, int))g_00541d2c)(4, 0))) {
                if (!(char)((unsigned char)((char (__stdcall *)(int, int))g_00541d98)(1, 0) < 80)) {
                    goto L004fc4c8;
                }
                v2 = 1;
            } else {
L004fc4c8:
                v2 = 0;
            }
            fn_005275de();
            if (v2 != 0) {
                fn_005275cc();
                return 1;
            }
            v0 += 1;
        } while (v0 < loc32.f8);
    }
L004fc4e5:
    fn_005275cc();
    return 0;
}
