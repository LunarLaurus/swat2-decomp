// 0x00439240 OPEN flags=/O2 size=765
// OPEN: DIFFERENT size differs: the object's function "?fn_00439240@S6@@QAEXXZ" is 688 bytes, declared 765; DISTANCE order=123 size=77 slots=0 regs_local=10 regs_eval=16 bytes=523
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
typedef struct S14 S14;
struct S1 { int f0; int f4; };
struct S2 { S8 *f0; int f4; int f8; int fc; int f10; int f14; int f18; int unk1c; S3 *f20; };
struct S3 { int fn_00407b70(int); int fn_00407d30(int, int); int fn_00407d80(int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(S3 *); };
struct S5 { int f0; int f4; };
struct S6 { int unk0; S14 *f4; S7 *f8; S9 *fc; int unk10; int unk14; S4 *f18; int unk1c; int f20; int unk24; int f28; int f2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int f4c; int f50; void fn_00439240(void); };
struct S7 { int unk0[12]; int f30; int f34; };
struct S8 { S3 *fn_00407530(int, S3 *, S3 *, S3 *, S3 *, S3 *, S3 *, int); S9 *fn_00411650(S14 *, int, int); };
struct S9 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S10 { int unk0[87]; S11 *f15c; int unk160[22]; int f1b8; int unk1bc; int unk1c0; int unk1c4; int f1c8; int unk1cc[170]; int f474; };
struct S11 { int unk0[117]; int f1d4; int fn_004b8b30(int, int); };
struct S12 { int f0; };
struct S13 { int unk0[58]; int fe8; };
struct S14 { int unk0[13]; int f34; };
extern int g_00541b4c;
extern int g_00541b68;
extern int g_00541be4;
extern int g_00541be8;
extern int g_00541bec;
extern S12 *g_00541c28;
extern int g_00541c30;
extern int g_00541cd8;
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_0057533c;
extern int g_00575350;
extern int g_00575368;
extern int g_005d25b0;
extern S10 *g_005d2fa0;
S13 *fn_005027a0(void);
int __stdcall fn_00503d00(int);
int __stdcall fn_00512920(int, int, int, int);
S8 *fn_005272b0(int);

void S6::fn_00439240(void)
{
    S1 *v0;
    S7 *v1;
    S8 *v2;
    S9 *v3;
    S8 *v4;
    S3 *v5;
    S8 *v6;
    S3 *v7;
    int v8;
    int v9;
    int v10;
    S10 *v11;
    S11 *v12;
    int v13;
    S5 *v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    S10 *v20;
    int v21;
    S2 loc36;

    v0 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc36);
    loc36.f10 = v0->f0;
    loc36.f14 = v0->f4;
    v1 = this->f8;
    ((int (__stdcall *)(int, S3 *, S3 *))g_00541be4)((int)&g_00575368, 0, 0);
    this->f18 = ((S4 * (*)(void))g_00541be8)();
    ((int (__stdcall *)(int))g_00541bec)((int)&g_00575368);
    ((int (__stdcall *)(S3 *))g_00541c30)(0);
    ((int (__stdcall *)(int))g_00541cd8)(1);
    this->f4->f34 = 1;
    this->f20 = this->f18->vf17(0) - 1;
    v2 = fn_005272b0(0x30);
    loc36.f0 = v2;
    loc36.f20 = 0;
    if (!v2) {
        v3 = 0;
L004392ff:
        this->fc = v3;
        loc36.f20 = (S3 *)-1;
        v3->vf5();
        v4 = fn_005272b0(0x80);
        loc36.f0 = v4;
        if (!v4) {
            v5 = 0;
        } else {
            v5 = v4->fn_00407530((int)&g_00575350, 0, 0, 0, 0, 0, 0, 1);
        }
        loc36.f20 = (S3 *)-1;
        v5->fn_00407d80(4);
        v5->fn_00407b70(1);
        v6 = fn_005272b0(0x80);
        loc36.f0 = v6;
        if (!v6) {
            v7 = 0;
L00439396:
            loc36.f20 = (S3 *)-1;
            v8 = loc36.f10;
            v7->fn_00407d30(v8, loc36.f14);
            v7->fn_00407b70(1);
            v9 = loc36.f14;
            this->f28 = g_00541c28->f0;
            fn_005027a0();
            v10 = fn_00512920(v8, v9, 9, 0);
            this->f50 = v10;
            if (v10 != 0) {
                ((int (__stdcall *)(S2 *))g_00541b68)(&loc36);
                if (((loc36.fc - loc36.f4) / 0x20 * ((loc36.f8 - (int)loc36.f0) / 0x20)) <= 0x20) {
                    this->f4c = 2;
                    v11 = g_005d2fa0;
                    v12 = v11->f15c;
                    if (v12) {
                        v12->f1d4 += 1;
                    }
L00439449:
                    ((int (*)(void))g_00541d94)();
                    if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) == 0) {
                        ((int (__stdcall *)(int, int))g_00541d9c)(0x56, 1);
                    }
                    v13 = v1->f34;
                    if (!v13) {
                        goto L004394c9;
                    }
                    if (this->f50 != v13) {
                        v14 = ((S5 * (__stdcall *)(S2 *, int, int))g_00541d18)(&loc36, 0x10, 0);
                        v15 = v14->f4;
                        v16 = v14->f0;
                        fn_005027a0();
                        if (fn_00512920(v16, v15, v17, v18) != 0) {
                            goto L004394c0;
                        }
                        if (!this->f50) {
                            goto L004394c0;
                        }
                        goto L004394c2;
                    }
                    goto L004394c2;
                }
                this->f4c = 1;
                goto L00439449;
            }
            this->f4c = v10;
            goto L00439449;
        }
        v7 = v6->fn_00407530((int)&g_0057533c, 0, 0, 0, 0, 0, 0, 1);
        goto L00439396;
    }
    v3 = v2->fn_00411650(this->f4, 0xc8, 0x14);
    goto L004392ff;
L004394c0:
L004394c2:
    fn_00503d00(v19);
L004394c9:
    v20 = g_005d2fa0;
    if (v20->f1c8) {
        if (g_005d25b0 != 4) {
            goto L00439521;
        }
        if (v20->f1b8) {
            v21 = ((int (*)(void))g_00541b4c)();
            v20 = g_005d2fa0;
        } else {
            v21 = 1;
        }
        if (v20->f474 != 1) {
            if (!v21) {
                goto L00439521;
            }
            v20->f15c->fn_004b8b30(loc36.f10, loc36.f14);
        }
    }
L00439521:
    this->f2c = g_00541c28->f0;
}
