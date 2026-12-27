// 0x004c8790 OPEN flags=/O2 size=308
// OPEN: DIFFERENT size differs: the object's function "?fn_004c8790@S2@@QAEXXZ" is 224 bytes, declared 308; DISTANCE order=26 size=84 slots=0 regs_local=0 regs_eval=3 bytes=135
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0[255]; int f3fc; int f400; S3 *f404; int f408; void fn_004c8790(void); S3 *fn_004e49f0(void); };
struct S3 { int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); int fn_004e4d50(void); int fn_004e55b0(int); };
struct S4 { int unk0[285]; int f474; };
extern int g_00541d9c;
extern int g_005b8768;
extern int g_005b87a8;
extern int g_005b89c0;
extern int g_005b9a4c;
extern int g_005c27b0;
extern int g_005d2a28;
extern S4 *g_005d2fa0;
S2 *fn_005272b0(int);
int __stdcall fn_00527614(int, S3 *);
int __stdcall fn_005277d6(int);

void S2::fn_004c8790(void)
{
    int v0;
    S2 *v1;
    S3 *v2;
    S4 *v3;
    S1 *v4;
    int v5;

    if (g_005d2fa0->f474 == 1) {
        v1 = this;
    } else {
        v0 = g_00541d9c;
        ((int (__stdcall *)(int, int))v0)(0x41, 0);
        ((int (__stdcall *)(int, int))v0)(0x1b, 0);
        ((int (__stdcall *)(int, int))v0)(0, 2);
        ((int (__stdcall *)(int, int))v0)(0x45, 1);
        v1 = fn_005272b0(0x1c4);
        if (v1) {
            v2 = v1->fn_004e49f0();
        } else {
            v2 = 0;
        }
        this->f404 = v2;
        fn_005277d6((int)&g_005b9a4c);
        this->f404->fn_004e4d40((int)&g_005d2a28, 4);
        this->f404->fn_004e4c90((int)&g_005b8768, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005b87a8, 7, (int)&g_005b89c0, 0x32);
        v3 = g_005d2fa0;
        v4 = (S1 *)((int)v3 + 0x460);
        v5 = v4->f8;
        fn_00527614(v5, this->f404);
        this->f408 = v5;
        this->f404->fn_004e55b0(this->f3fc);
        this->f404->fn_004e4d50();
    }
}
