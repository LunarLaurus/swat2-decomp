// 0x00437250 OPEN flags=/O2 size=349
// OPEN: DIFFERENT size differs: the object's function "?fn_00437250@S2@@QAEXH@Z" is 304 bytes, declared 349; DISTANCE order=63 size=45 slots=0 regs_local=6 regs_eval=18 bytes=229
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(void); };
struct S2 { int unk0; S7 *f4; S1 *f8; S1 *fc; void fn_00437250(int); };
struct S3 { S4 *fn_00407530(int, int, S1 *, S1 *, S1 *, S1 *, S1 *, int); S1 *fn_00436d90(int, S1 *, int); };
struct S4 { int fn_00407b70(S1 *); int fn_00407c40(int); int fn_00407d80(int); int fn_00407dd0(int); };
struct S5 { int unk0[150]; S8 *f258; };
struct S6 { int fn_00512a40(int, int, int, S2 *, int, int); };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(int); int unk4[70]; S1 *f11c; S4 *f120; };
struct S8 { int fn_0047cfa0(int); };
extern int g_00541d94;
extern int g_00575250;
extern S5 *g_005d2fa0;
extern S6 *g_005d2fe0;
S3 *fn_005272b0(int);
void fn_0052d784(void);

void S2::fn_00437250(int p1)
{
    int v0;
    int v1;
    S3 *v2;
    int v3;
    int v4;
    S4 *v5;
    S3 *v6;
    S1 *v7;
    S1 *v8;
    S1 *v9;
    S1 *v10;

    g_005d2fe0->fn_00512a40(((int (__stdcall *)(int, int, S1 *, int, S1 *))g_00541d94)(0x2bb8, 1, 0, 1, 0), v0, v1, this, 0, (int)fn_0052d784);
    g_005d2fa0->f258->fn_0047cfa0(0xd);
    this->f4->vf23(-1);
    this->f4->f11c = 0;
    v2 = fn_005272b0(0x80);
    v3 = (int)v2;
    v4 = 0;
    if (!v2) {
        v5 = 0;
L004372e1:
        v4 = -1;
        this->f4->f120 = v5;
        this->f4->f120->fn_00407d80(4);
        this->f4->f120->fn_00407dd0(0x64);
        this->f4->f120->fn_00407c40(1);
        this->f4->f120->fn_00407b70(0);
        v6 = fn_005272b0(0x24);
        v3 = (int)v6;
        v4 = 1;
        if (!v6) {
            goto L0043735b;
        }
        v7 = v6->fn_00436d90((int)this - 4, 0, 1);
    } else {
        v5 = v2->fn_00407530((int)&g_00575250, 1, 0, 0, 0, 0, 0, 1);
        goto L004372e1;
L0043735b:
        v7 = 0;
    }
    this->fc = v7;
    v8 = this->f8;
    v4 = -1;
    if (!v8) {
        goto L00437385;
    }
    v8->vf6();
    v9 = this->f8;
    if (!v9) {
        goto L00437382;
    }
    v9->vf1(1);
L00437382:
    this->f8 = 0;
L00437385:
    v10 = this->fc;
    if (!v10) {
        goto L0043739a;
    }
    this->f8 = v10;
    this->fc = 0;
    this->f8->vf5();
L0043739a:
    ;
}
