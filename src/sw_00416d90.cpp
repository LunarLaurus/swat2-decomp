// 0x00416d90 OPEN flags=/O2 size=201
// OPEN: DIFFERENT size differs: the object's function "?fn_00416d90@S1@@QAEXXZ" is 128 bytes, declared 201; DISTANCE order=50 size=73 slots=0 regs_local=6 regs_eval=1 bytes=101
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; int unk8; S3 *fc; int unk10; int unk14; S4 *f18; int f1c; void fn_00416d90(void); };
struct S2 { S3 *fn_00415ae0(int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
S2 *fn_005272b0(int);

void S1::fn_00416d90(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S2 *v5;
    S3 *v6;

    ((int (*)(void))g_00541d94)();
    this->f1c = this->f18->f20;
    if (!this->f1c) {
        goto L00416e41;
    }
    v0 = ((int (__stdcall *)(int, int))g_00541d98)(1, 0);
    v1 = v0 & 0xff;
    if (!v1) {
        goto L00416e36;
    }
    v2 = this->f1c;
    v3 = v2 >> 1;
    v1 = v1 - v3;
    if (v1 >= 0) {
        goto L00416e36;
    }
    ((int (__stdcall *)(int, int))g_00541d9c)(1, 0);
    v5 = fn_005272b0(0x20);
    if (!v5) {
        v6 = 0;
L00416e13:
        this->fc = v6;
        v6->vf5();
        return;
    }
    v6 = v5->fn_00415ae0(this->f4);
    goto L00416e13;
L00416e36:
    ((int (__stdcall *)(int, int))g_00541d9c)(1, v1);
L00416e41:
    this->vf9();
}
