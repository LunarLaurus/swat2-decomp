// 0x0043e3b0 OPEN flags=/O2 size=126
// OPEN: DIFFERENT size differs: the object's function "?fn_0043e3b0@S1@@QAEXXZ" is 80 bytes, declared 126; DISTANCE order=25 size=46 slots=0 regs_local=1 regs_eval=0 bytes=65
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int f14; S4 *f18; void fn_0043e3b0(void); };
struct S2 { S3 *fn_0043e430(int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
extern int g_00541d94;
S2 *fn_005272b0(int);

void S1::fn_0043e3b0(void)
{
    S2 *v0;
    S3 *v1;

    ((int (*)(void))g_00541d94)();
    this->f14 = this->f18->f8 - 1;
    v0 = fn_005272b0(0x28);
    if (v0) {
        v1 = v0->fn_0043e430(this->f4, this->f18->f24);
    } else {
        v1 = 0;
    }
    this->fc = v1;
    v1->vf5();
}
