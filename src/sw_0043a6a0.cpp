// 0x0043a6a0 OPEN flags=/O2 size=226
// OPEN: DIFFERENT size differs: the object's function "?fn_0043a6a0@S2@@QAEXH@Z" is 176 bytes, declared 226; DISTANCE order=71 size=50 slots=0 regs_local=7 regs_eval=0 bytes=158
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); };
struct S2 { int unk0; int f4; int unk8; S3 *fc; int f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int f2c; S5 *f30; int f34; unsigned char f38; void fn_0043a6a0(int); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { int fn_00411710(int, int, int, int, int); S3 *fn_0043f260(int, int, int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
S4 *fn_005272b0(int);

void S2::fn_0043a6a0(int p1)
{
    S3 *v0;
    int v1;
    int v2;
    S4 *v3;
    int v5;
    S4 *v6;
    int v8;
    int v9;
    S3 *v10;

    this->f34 = 0;
    v0 = this->fc;
    v1 = 0;
    if (v0) {
        v0->vf1(1);
    }
    v2 = this->f4;
    if (this->f38) {
        v3 = fn_005272b0(0x18);
        v5 = 0;
        if (!v3) {
            v10 = 0;
L0043a751:
            this->fc = v10;
            ((S1 *)((int)this - 4))->vf6();
            goto L0043a76d;
        }
        v6 = fn_005272b0(0x38);
        v1 = 1;
        if (!v6) {
            v9 = 0;
L0043a73a:
            v5 = 0;
            v10 = v3->fn_0043f260((int)this - 4, v9, 0);
            goto L0043a751;
        }
        v8 = this->f28;
        v9 = v6->fn_00411710(v2, this->f30->vf17(this->f2c) - 1, 0, 0, v8);
        goto L0043a73a;
    }
    this->f10 = 1;
L0043a76d:
    ;
}
