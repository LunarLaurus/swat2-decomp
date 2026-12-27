// 0x00443000 OPEN flags=/O2 size=297
// OPEN: DIFFERENT size differs: the object's function "?fn_00443000@S2@@QAEHXZ" is 240 bytes, declared 297; DISTANCE order=49 size=57 slots=6 regs_local=14 regs_eval=5 bytes=191
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S2 *f4; };
struct S2 { S2 *f0; int unk4; S2 *f8; int unkc[33]; int f90; int unk94; int unk98; int unk9c; int unka0; int fa4; int fn_00443000(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual int vf20(S2 *, S2 *, int); };
extern int g_00541af0;
extern int g_00541bcc;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541da0;
extern S3 *g_005d2fa0;
int __stdcall fn_00527614(int, S2 *);

int S2::fn_00443000(void)
{
    int v0;
    int v1;
    S1 *v2;
    S2 *v3;
    S2 *v5;
    S2 *v6;

    v0 = g_00541af0;
    if (this->f90 == ((int (*)(void))v0)()) {
        v5 = this;
        goto L0044311d;
    }
    this->fa4 = 0;
    this->f90 = ((int (*)(void))v0)();
    ((int (*)(void))g_00541d94)();
    v1 = g_00541d98;
    if (((char (__stdcall *)(int, int))v1)(0x18, 0) == 1) {
        v5 = this;
        goto L0044311d;
    }
    if (((char (__stdcall *)(int, int))v1)(0x16, 0) == 1) {
        v5 = this;
        goto L0044311d;
    }
    if (((char (__stdcall *)(int, int))v1)(0x40, 0) == 1) {
        v5 = this;
        goto L0044311d;
    }
    ((int (*)(void))g_00541d30)();
    v2 = ((S1 * (*)(void))g_00541da0)();
    v3 = v2->f4;
    if (!v3) {
        v5 = this;
        goto L0044311d;
    }
    goto L00443098;
L00443094:
    v3 = v5;
L00443098:
    v5 = v3->f0;
    v6 = v3->f8;
    if (!((int (*)(void))g_00541bcc)()) {
        goto L00443111;
    }
    if (v6 == this) {
        goto L00443111;
    }
    ((int (*)(void))g_00541d94)();
    if ((unsigned char)((char (__stdcall *)(int, int))v1)(0, 0) >= 20) {
        goto L00443111;
    }
    if ((unsigned char)((char (__stdcall *)(int, int))v1)(0, 0) > 7) {
        goto L004430eb;
    }
    if (((char (__stdcall *)(int, int))v1)(0x18, 0) == 1) {
        goto L00443111;
    }
    if (((char (__stdcall *)(int, int))v1)(0x40, 0) == 1) {
        goto L00443111;
    }
L004430eb:
    if (!g_005d2fa0->vf20(this, v6, 0)) {
        goto L00443111;
    }
    fn_00527614(this->fa4, v6);
L00443111:
    if (v5 != 0) {
        goto L00443094;
    }
L0044311d:
    return (int)this + 0x9c;
}
