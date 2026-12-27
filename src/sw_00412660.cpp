// 0x00412660 OPEN flags=/O2 size=169
// OPEN: DIFFERENT size differs: the object's function "?fn_00412660@S1@@QAEXXZ" is 112 bytes, declared 169; DISTANCE order=18 size=57 slots=0 regs_local=1 regs_eval=0 bytes=88
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; S6 *f4; int unk8; S4 *fc; int unk10; int unk14; S3 *f18; void fn_00412660(void); };
struct S2 { S4 *fn_00412710(S6 *, int, int, int); };
struct S3 { int unk0; int unk4; int unk8; int fc; int f10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int fn_00508650(S6 *); };
struct S6 { int unk0[87]; short unk15c; unsigned char f15e; };
extern int g_00541d94;
extern int g_00541d98;
extern S5 *g_005d2fa0;
S2 *fn_005272b0(int);

void S1::fn_00412660(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;

    v0 = fn_005272b0(0x30);
    if (v0) {
        v1 = this->f18;
        v2 = v0->fn_00412710(this->f4, v1->f20, v1->fc, v1->f10);
        goto L004126b1;
    }
    v2 = 0;
L004126b1:
    this->fc = v2;
    v2->vf5();
    if (g_005d2fa0->fn_00508650(this->f4)) {
        ((int (__stdcall *)(int, int))g_00541d94)(0x1a, 0);
        if (!((char (*)(void))g_00541d98)()) {
            goto L004126f9;
        }
        this->f4->f15e = 1;
    }
L004126f9:
    ;
}
