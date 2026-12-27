// 0x0041eac0 OPEN flags=/O2 size=340
// OPEN: DIFFERENT size differs: the object's function "?fn_0041eac0@S2@@QAEPAUS1@@PAUS3@@@Z" is 304 bytes, declared 340; DISTANCE order=73 size=36 slots=0 regs_local=6 regs_eval=5 bytes=243
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual S1 *vf5(void); virtual int vf6(void); };
struct S2 { int unk0; S6 *f4; S1 *f8; S1 *fc; S1 *fn_0041eac0(S3 *); };
struct S3 { S4 *fn_00407530(int, int, S1 *, S1 *, S1 *, S1 *, S1 *, int); S1 *fn_0041fd70(int, S1 *, S1 *); };
struct S4 { int fn_00407b70(S1 *); int fn_00407c40(int); int fn_00407d80(int); int fn_00407dd0(int); };
struct S5 { int fn_00512a40(int, int, int, S2 *, int, int); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(int); int unk4[70]; S1 *f11c; S4 *f120; int unk124[10]; unsigned char f14c; };
extern int g_00541d94;
extern int g_0057464c;
extern S5 *g_005d2fe0;
S3 *fn_005272b0(int);
void fn_0052aee4(void);

S1 *S2::fn_0041eac0(S3 *p1)
{
    int v0;
    int v1;
    S3 *v2;
    int v3;
    S4 *v4;
    S3 *v5;
    int v6;
    int v7;
    S1 *v8;
    S1 *v9;
    S1 *v10;
    S1 *v11;

    g_005d2fe0->fn_00512a40(((int (__stdcall *)(int, int, S1 *, int, S1 *))g_00541d94)(0x2b0c, 1, 0, 1, 0), v0, v1, this, 0, (int)fn_0052aee4);
    this->f4->f14c = 1;
    v2 = fn_005272b0(0x80);
    p1 = v2;
    v3 = 0;
    if (!v2) {
        goto L0041eb36;
    }
    v4 = v2->fn_00407530((int)&g_0057464c, 1, 0, 0, 0, 0, 0, 1);
    goto L0041eb38;
L0041eb36:
    v4 = 0;
L0041eb38:
    v3 = -1;
    this->f4->f120 = v4;
    this->f4->f120->fn_00407d80(4);
    this->f4->f120->fn_00407c40(1);
    this->f4->f120->fn_00407dd0(0x50);
    this->f4->f120->fn_00407b70(0);
    this->f4->vf23(-1);
    this->f4->f11c = 0;
    v5 = fn_005272b0(0x1c);
    v6 = (int)v5;
    v7 = 1;
    if (!v5) {
        goto L0041ebc2;
    }
    v8 = v5->fn_0041fd70((int)this - 4, 0, 0);
    goto L0041ebc4;
L0041ebc2:
    v8 = 0;
L0041ebc4:
    this->fc = v8;
    v9 = this->f8;
    v7 = -1;
    if (!v9) {
        goto L0041ebec;
    }
    v9->vf6();
    v10 = this->f8;
    if (!v10) {
        goto L0041ebe9;
    }
    v10->vf1(1);
L0041ebe9:
    this->f8 = 0;
L0041ebec:
    v11 = this->fc;
    if (!v11) {
    } else {
        this->f8 = v11;
        this->fc = 0;
        v11 = this->f8->vf5();
    }
    return v11;
}
