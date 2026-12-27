// 0x004435b0 OPEN flags=/O2 size=632
// OPEN: DIFFERENT size differs: the object's function "?fn_004435b0@S4@@QAEPAUS1@@XZ" is 480 bytes, declared 632; DISTANCE order=130 size=152 slots=2 regs_local=29 regs_eval=7 bytes=399
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual int vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual int vf18(int); virtual int vf19(int); virtual void vf20(void); virtual int vf21(int); int unk4[11]; S1 *f30; S1 *f34; int unk38; int f3c; int unk40; int f44; };
struct S2 { int f0; };
struct S3 { int unk0[10]; int f28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int f48; int f4c; int unk50; int f54; };
struct S4 { int unk0[59]; S1 *fec; int ff0; int unkf4; S1 *ff8; S1 *fn_004435b0(void); int fn_00443850(void); };
struct S5 { int unk0[114]; int f1c8; int unk1cc[129]; int f3d0; int unk3d4; int unk3d8; int unk3dc; int unk3e0; S2 *f3e4; int f3e8; };
struct S6 { S4 *f0; };
extern int g_00541afc;
extern int g_00541be4;
extern int g_00541be8;
extern int g_00541d94;
extern int g_00541d98;
extern int g_005465c0;
extern int g_00576184;
extern int g_005d23a0;
extern int g_005d23a8;
extern S5 *g_005d2fa0;
S1 *fn_005272b0(int);
S1 *__stdcall fn_0052764a(S4 *, int);
S6 *__stdcall fn_005278d8(S1 *);

S1 *S4::fn_004435b0(void)
{
    S1 *v2;
    S1 *v3;
    int v4;
    S5 *v5;
    int v6;
    int v7;
    int v8;
    int v9;
    S2 *v10;
    int v13;
    int v15;
    S1 *v17;
    S1 *v19;

    if (!this->fec) {
        goto L004435ed;
    }
    return 0;
L004435ed:
    v2 = ((S1 * (*)(void))g_00541d94)();
    if (v2 != 0) {
        goto L00443612;
    }
    return v2;
L00443612:
    if (this->ff0) {
        this->fec = (S1 *)1;
        this->ff8->vf10();
        this->fn_00443850();
        return 0;
    }
    if (this->ff8 != 0) {
        goto L004437f6;
    }
    v3 = fn_0052764a(this, 0);
    if (v3 != 0) {
        goto L00443686;
    }
    return v3;
L00443686:
    v4 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
    v5 = g_005d2fa0;
    v6 = v5->f1c8;
    if (!v6) {
        goto L004436b3;
    }
    if (!(v4 & 0xff)) {
        goto L004436bc;
    }
    if (v6 != 0) {
        goto L004437e1;
    }
L004436b3:
    if ((v4 & 0xff) != 1) {
        goto L004437e1;
    }
L004436bc:
    v7 = v5->f3e8;
    v8 = ((int *)v5->f3d0)[v2->f3c];
    if (v7 <= 0) {
        v13 = -1;
    } else {
        v9 = 0;
        v10 = v5->f3e4;
        v13 = -1;
        for (;;) {
            if (v10->f0 != v8) {
            } else {
                v13 = v9;
            }
            if ((v9 + 1) >= v7) {
                break;
            }
            v9 += 1;
            v10 = (S2 *)((int)v10 + 4);
        }
    }
    if (v13 == -1) {
        goto L004437e1;
    }
    if (v13 > 5) {
        goto L004437e1;
    }
    v15 = v2->f44;
    if ((v15 + (v6 != 0 ? -1 : 6)) <= 9) {
        goto L00443732;
    }
    return 0;
L00443732:
    if (g_005d23a0 != 0) {
        goto L00443757;
    }
    ((int (__stdcall *)(int, int, int))g_00541be4)((int)&g_00576184, 0, 0);
    g_005d23a0 = ((int (*)(void))g_00541be8)();
L00443757:
    v2 = fn_005272b0(0x80);
    v17 = 0;
    if (!v2) {
        v2 = 0;
    } else {
        ((int (*)(void))g_00541afc)();
        *(int *)v2 = (int)(S3 *)&g_005465c0;
    }
    this->ff8 = v2;
    v17 = (S1 *)-1;
    v2->vf21(g_005d23a0);
    this->ff8->f30 = (S1 *)1;
    this->ff8->vf18(v15 + (v6 != 0 ? -1 : 6));
    this->ff8->vf19(v13);
    this->ff8->f34 = (S1 *)1;
    fn_005278d8(this->ff8)->f0 = this;
    v19 = (S1 *)1;
    goto L004437fb;
L004437e1:
    return 0;
L004437f6:
    v19 = (S1 *)1;
L004437fb:
    this->fec = v19;
    this->ff8->vf10();
    this->fn_00443850();
    return v19;
}
