// 0x00479020 OPEN flags=/O2 size=326
// OPEN: DIFFERENT size differs: the object's function "?fn_00479020@S2@@QAEXXZ" is 240 bytes, declared 326; DISTANCE order=40 size=86 slots=0 regs_local=19 regs_eval=1 bytes=189
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int unk0[264]; int f420; void fn_00479020(void); int fn_0050d180(void); };
struct S3 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
extern int g_00541b4c;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S3 *g_005d2fa0;
int fn_004010e0(int, int);

void S2::fn_00479020(void)
{
    int v2;
    int v3;
    S3 *v4;
    int v5;
    int v6;
    int v7;
    int v8;
    S1 *v10;
    int v11;
    int v12;

    v2 = this->fn_0050d180();
    v4 = g_005d2fa0;
    if (v4->f1b8) {
        v3 = ((int (*)(void))g_00541b4c)();
        v4 = g_005d2fa0;
        goto L00479057;
    }
    v3 = 1;
L00479057:
    if (!v3) {
        goto L0047915c;
    }
    if (v4->f474 == 1) {
        goto L0047915c;
    }
    if (!v2) {
        goto L0047915c;
    }
    v5 = g_00541d94;
    v6 = g_00541d98;
    v7 = ((int (*)(void))v5)();
    v8 = 0;
    v10 = (S1 *)((int)this + 0x430);
    for (v11 = 6; v11 != 0; v11 = v11 - 1, v10 = (S1 *)((int)v10 + 4)) {
        ((int (*)(void))v5)();
        if (((char (__stdcall *)(int, int))v6)(0x18, 0) == 0) {
            if (((char (__stdcall *)(int, int))v6)(0x40, 0) != 0) {
                goto L004790dc;
            }
            if (((char (__stdcall *)(int, int))v6)(0x41, 0) == 0) {
                if (!((char (__stdcall *)(int, int))v6)(0x16, 0)) {
                    goto L004790dc;
                }
            }
            v8 = v8 + 1;
        }
L004790dc:
        ;
    }
    g_005d2fa0->fn_00507390(0xa);
    v12 = g_00541d9c;
    ((int (__stdcall *)(int, char))v12)(0, v8 > 0);
    ((int (__stdcall *)(int, char))v12)(1, v8 > 1);
    if (((char (__stdcall *)(int, int))v6)(1, 0)) {
        ((int (__stdcall *)(int, int))v12)(0, 0);
    }
    ((int (__stdcall *)(int, int))v12)(2, fn_004010e0(0x33, 0));
    ((int (__stdcall *)(int, int))v12)(3, ((int (__stdcall *)(int, int))v6)(0x18, 0));
L0047915c:
    ;
}
