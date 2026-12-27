// 0x00441c30 OPEN flags=/O2 size=255
// OPEN: DIFFERENT size differs: the object's function "?fn_00441c30@S1@@QAEXXZ" is 176 bytes, declared 255; DISTANCE order=37 size=79 slots=0 regs_local=9 regs_eval=0 bytes=120
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[29]; int f74; int f78; void fn_00441c30(void); int fn_004422d0(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541d98;
extern int g_00575e50;
extern int g_00576020;
int fn_005051b0(int, int, int, int, int);
S2 *fn_005272b0(int);
S4 *__stdcall fn_00527770(int);
int fn_005278b4(void);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void S1::fn_00441c30(void)
{
    int v0;
    unsigned char v1;
    S2 *v2;
    S3 *v3;

    v0 = g_00541d98;
    ((int (__stdcall *)(int, int))v0)(0x3a, 0);
    if (!((char (__stdcall *)(int, int))v0)(0x4e, 0)) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    v2 = fn_005272b0(0x80);
    if (v2) {
        v3 = v2->fn_00407530((int)&g_00575e50, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v3 = 0;
    }
    v3->fn_00407b70(1);
    if (v1 == 0) {
        this->f78 = 5;
        return;
    }
    SendMessageA(fn_00527770(0x444)->f20, 0xf1, 0, 0);
    fn_005278b4();
    this->fn_004422d0();
    this->f78 = 0;
    fn_005051b0((int)&g_00576020, 0, 0, 0, 0);
}
