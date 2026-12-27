// 0x0044c590 OPEN flags=/O2 size=155
// OPEN: DIFFERENT size differs: the object's function "?fn_0044c590@S2@@QAEXXZ" is 128 bytes, declared 155; DISTANCE order=39 size=27 slots=2 regs_local=8 regs_eval=0 bytes=91
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { char fn_00448ef0(int); };
struct S2 { int unk0[30]; S6 *f78; int unk7c; int unk80; int unk84; int f88; void fn_0044c590(void); int fn_0044d140(S4 *, int); };
struct S3 { S3 *f0; int unk4; S4 *f8; };
struct S4 { int fn_00524660(int, int); };
struct S5 { int unk0[130]; S3 *f208; };
struct S6 { int fn_00407b70(int); };
extern int g_00541d94;
extern int g_00541d98;
extern S5 *g_005d2fa0;
int fn_005278b4(void);

void S2::fn_0044c590(void)
{
    S3 *v0;
    S3 *v1;
    S4 *v2;
    int v3;

    this->f78->fn_00407b70(0);
    if (!g_005d2fa0->f208) {
        v3 = 1;
        goto L0044c61f;
    }
    v0 = g_005d2fa0->f208;
    do {
        v1 = v0->f0;
        v2 = v0->f8;
        if (!v2) {
            v3 = 1;
            goto L0044c61a;
        }
        ((int (__stdcall *)(int, int))g_00541d94)(1, 0);
        if ((unsigned char)((char (*)(void))g_00541d98)() <= 60) {
            v3 = 1;
            goto L0044c61a;
        }
        if (((S1 *)((int *)this)[this->f88 + 42])->fn_00448ef0(0x99)) {
            v2->fn_00524660(0xe9, 1 & 0xff);
            v3 = 0;
            goto L0044c61a;
        }
        this->fn_0044d140(v2, 0xb);
        v3 = 1;
L0044c61a:
        v0 = v1;
    } while (v0 != 0);
L0044c61f:
    fn_005278b4();
}
