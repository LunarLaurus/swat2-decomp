// 0x0044c3f0 OPEN flags=/O2 size=135
// OPEN: DIFFERENT size differs: the object's function "?fn_0044c3f0@S2@@QAEXXZ" is 128 bytes, declared 135; DISTANCE order=5 size=7 slots=0 regs_local=1 regs_eval=0 bytes=65
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { char fn_00448ef0(int); };
struct S2 { int unk0[30]; S6 *f78; int unk7c; int unk80; int unk84; int f88; void fn_0044c3f0(void); int fn_0044d140(S4 *, int); };
struct S3 { S3 *f0; int unk4; S4 *f8; };
struct S4 { int fn_005246d0(int); };
struct S5 { int unk0[130]; S3 *f208; };
struct S6 { int fn_00407b70(int); };
extern int g_00541d94;
extern int g_00541d98;
extern S5 *g_005d2fa0;
int fn_005278b4(void);

void S2::fn_0044c3f0(void)
{
    S3 *v2;
    int v0;
    S4 *v3;

    this->f78->fn_00407b70(0);
    if (!g_005d2fa0->f208) {
        goto L0044c46d;
    }
    v0 = g_00541d98;
    v2 = g_005d2fa0->f208;
L0044c415:
    v2 = v2->f0;
    if (!(v3 = v2->f8)) {
        goto L0044c467;
    }
    ((int (__stdcall *)(int, int))g_00541d94)(1, 0);
    if ((unsigned char)((char (*)(void))v0)() > 60) {
        if (((S1 *)((int *)this)[this->f88 + 42])->fn_00448ef0(0x99)) {
            v3->fn_005246d0(0xd1);
            goto L0044c467;
        }
        this->fn_0044d140(v3, 8);
    }
L0044c467:
    if (v2 != 0) {
        goto L0044c415;
    }
L0044c46d:
    fn_005278b4();
}
