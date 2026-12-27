// 0x0041bac0 OPEN flags=/O2 size=243
// OPEN: DIFFERENT size differs: the object's function "?fn_0041bac0@S2@@QAEHXZ" is 144 bytes, declared 243; DISTANCE order=47 size=99 slots=0 regs_local=4 regs_eval=0 bytes=116
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int fn_0041bac0(void); };
extern int g_00541cf4;
extern int g_00541d94;
extern int g_00541d98;
extern int g_005d2fa0;
int fn_005275f0(void);
int fn_005275fc(void);

int S2::fn_0041bac0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v5;
    S1 loc32;

    fn_005275fc();
    v0 = g_00541d94;
    ((int (__stdcall *)(int, int))v0)(0, 0);
    v1 = g_00541d98;
    v2 = ((int (*)(void))v1)();
    ((int (__stdcall *)(int, int, int, S1 *, int))g_00541cf4)(this->f20, this->f24, 0xc0, &loc32, 0);
    v3 = loc32.f8;
    if (v3 > 0) {
        v5 = 0;
        do {
            if (((int (*)(void))v0)()) {
                if ((((int (__stdcall *)(int, int))v1)(0, 0) & 0xff) == (v2 & 0xff)) {
                    fn_005275f0();
                    return 1;
                }
            }
            v5 = v5 + 1;
        } while (v5 < v3);
    }
    fn_005275f0();
    return 0;
}
