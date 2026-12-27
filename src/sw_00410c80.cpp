// 0x00410c80 OPEN flags=/O2 size=181
// OPEN: DIFFERENT size differs: the object's function "?fn_00410c80@S1@@QAEHXZ" is 128 bytes, declared 181; DISTANCE order=35 size=53 slots=0 regs_local=1 regs_eval=0 bytes=111
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); S4 *f4; int unk8; S2 *fc; int fn_00410c80(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S3 { S2 *fn_00422040(S4 *, int); };
struct S4 { int unk0[87]; short unk15c; unsigned char f15e; };
extern int g_00541d94;
extern int g_00541d98;
S3 *fn_005272b0(int);

int S1::fn_00410c80(void)
{
    S2 *v0;
    S3 *v1;
    S2 *v2;

    v0 = this->fc;
    if (v0) {
        v0->vf1(1);
    }
    this->fc = 0;
    if (this->f4->f15e) {
        ((int (__stdcall *)(int, int))g_00541d94)(0x1a, 0);
        if (((char (*)(void))g_00541d98)() != 0) {
            return this->vf7();
        }
        v1 = fn_005272b0(0x28);
        if (!v1) {
            v2 = 0;
L00410cfc:
            this->fc = v2;
            return v2->vf5();
        }
        v2 = v1->fn_00422040(this->f4, 0);
        goto L00410cfc;
    }
    return this->vf7();
}
