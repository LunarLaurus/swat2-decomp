// 0x00411ea0 OPEN flags=/O2 size=109
// OPEN: DIFFERENT size differs: the object's function "?fn_00411ea0@S1@@QAEXXZ" is 64 bytes, declared 109; DISTANCE order=26 size=45 slots=0 regs_local=1 regs_eval=0 bytes=51
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int unk8; S3 *fc; void fn_00411ea0(void); };
struct S2 { S3 *fn_00411f10(int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
extern int g_00541d94;
S2 *fn_005272b0(int);

void S1::fn_00411ea0(void)
{
    S2 *v0;
    S3 *v1;

    ((int (*)(void))g_00541d94)();
    v0 = fn_005272b0(0x24);
    if (v0) {
        v1 = v0->fn_00411f10(this->f4);
        goto L00411eeb;
    }
    v1 = 0;
L00411eeb:
    this->fc = v1;
    v1->vf5();
}
