// 0x00428180 OPEN flags=/O2 size=148
// OPEN: DIFFERENT size differs: the object's function "?fn_00428180@S1@@QAEXXZ" is 96 bytes, declared 148; DISTANCE order=25 size=52 slots=0 regs_local=1 regs_eval=0 bytes=77
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int unk8; S2 *fc; int unk10; int unk14; S3 *f18; void fn_00428180(void); S2 *fn_00428220(int, int, int, int, int, int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S3 { int unk0; int unk4; int unk8; int fc; int f10; int f14; int f18; int unk1c; int unk20; int f24; };
extern int g_00541d94;
extern int g_00541d98;
S1 *fn_005272b0(int);

void S1::fn_00428180(void)
{
    S1 *v0;
    S2 *v1;
    S1 *v2;

L00428180:
    ((int (*)(void))g_00541d94)();
    if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) != 0) {
        v2 = this;
        goto L00428204;
    }
L004281b2:
    v0 = fn_005272b0(0x30);
    if (!v0) {
        goto L004281f0;
    }
L004281cc:
    v1 = v0->fn_00428220(this->f4, this->f18->fc, this->f18->f10, this->f18->f14, this->f18->f18, this->f18->f24);
    goto L004281f2;
L004281f0:
    v1 = 0;
L004281f2:
    this->fc = v1;
    v1->vf5();
    v2 = v0;
L00428204:
    return;
}
