// 0x0043cb50 OPEN flags=/O2 size=256
// OPEN: DIFFERENT size differs: the object's function "?fn_0043cb50@S2@@QAEXPAUS3@@@Z" is 224 bytes, declared 256; DISTANCE order=63 size=32 slots=0 regs_local=7 regs_eval=15 bytes=178
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(void); };
struct S2 { int unk0; S5 *f4; S1 *f8; S1 *fc; void fn_0043cb50(S3 *); };
struct S3 { int fn_0043ce80(int, S1 *); S1 *fn_0043cf40(int, int); };
struct S4 { int fn_00512a40(int, int, int, int, int, int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int unk4[70]; S1 *f11c; };
extern int g_00541d94;
extern S4 *g_005d2fe0;
S3 *fn_005272b0(int);

void S2::fn_0043cb50(S3 *p1)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S3 *v6;
    int v7;
    int v8;
    S3 *v9;
    int v10;
    S1 *v11;
    S1 *v12;
    S1 *v13;
    S1 *v14;

    v0 = 0;
    g_005d2fe0->fn_00512a40(((int (__stdcall *)(int, int, S1 *, int, S1 *))g_00541d94)(0x2bb8, 1, 0, 1, 0), v1, v2, v3, v4, v5);
    this->f4->vf23();
    this->f4->f11c = 0;
    v6 = fn_005272b0(0x30);
    v7 = (int)v6;
    v8 = 0;
    if (v6) {
        v9 = fn_005272b0(0x18);
        p1 = v9;
        v8 = 1;
        if (!v9) {
            v10 = 0;
L0043cbeb:
            v8 = 0;
            v11 = v6->fn_0043cf40((int)this - 4, v10);
            goto L0043cbff;
        }
        v10 = v9->fn_0043ce80((int)this - 4, 0);
        goto L0043cbeb;
    }
    v11 = 0;
L0043cbff:
    this->fc = v11;
    v12 = this->f8;
    v8 = -1;
    if (v12) {
        v12->vf6();
        v13 = this->f8;
        if (v13) {
            v13->vf1(1);
        }
        this->f8 = 0;
    }
    v14 = this->fc;
    if (v14) {
        this->f8 = v14;
        this->fc = 0;
        this->f8->vf5();
    }
}
