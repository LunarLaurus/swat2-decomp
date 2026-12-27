// 0x004b8b30 OPEN flags=/O2 size=176
// OPEN: DIFFERENT size differs: the object's function "?fn_004b8b30@S2@@QAEXHH@Z" is 160 bytes, declared 176; DISTANCE order=22 size=16 slots=0 regs_local=17 regs_eval=0 bytes=131
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; S3 *f4; };
struct S2 { int unk0[256]; S5 *f400; S6 *f404; void fn_004b8b30(int, int); };
struct S3 { S3 *f0; int unk4; int f8; };
struct S4 { int fn_00507390(int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(int, int); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(int, int); };
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00541da0;
extern S4 *g_005d2fa0;

void S2::fn_004b8b30(int p1, int p2)
{
    int v0;
    S1 *v1;
    int v2;
    S3 *v3;
    S3 *v4;

L004b8b30:
    g_005d2fa0->fn_00507390(0xa);
    v0 = g_00541d98;
    if (((char (__stdcall *)(int, int))v0)(0, 0) != 0) {
        goto L004b8b73;
    }
L004b8b62:
    if (this->f400->vf6(p1, p2) != 0) {
        goto L004b8b84;
    }
L004b8b73:
    if (!this->f404->vf6(p1, p2)) {
        goto L004b8bd8;
    }
L004b8b84:
    ((int (*)(void))g_00541d30)();
    v1 = ((S1 * (*)(void))g_00541da0)();
    if (!v1->f4) {
        goto L004b8bd8;
    }
L004b8b99:
    v2 = g_00541d94;
    v3 = v1->f4;
L004b8b9f:
    v4 = v3->f0;
    if (!((int (*)(void))v2)()) {
        goto L004b8bd4;
    }
L004b8bae:
    if (((char (__stdcall *)(int, int))v0)(0, 0) == 7) {
        goto L004b8bc6;
    }
L004b8bba:
    if (((char (__stdcall *)(int, int))v0)(0, 0) != 2) {
        goto L004b8bd4;
    }
L004b8bc6:
    ((int (__stdcall *)(int, int))g_00541d9c)(0, 1);
L004b8bd4:
    if (v4 != 0) {
        v3 = v4;
        goto L004b8b9f;
    }
L004b8bd8:
    return;
}
