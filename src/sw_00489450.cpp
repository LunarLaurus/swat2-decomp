// 0x00489450 OPEN flags=/O2 size=268
// OPEN: DIFFERENT size differs: the object's function "?fn_00489450@S2@@QAEXHPAUS3@@HPAUS4@@@Z" is 208 bytes, declared 268; DISTANCE order=38 size=60 slots=1 regs_local=7 regs_eval=5 bytes=160
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int fn_00489ad0(void); };
struct S2 { virtual int vf0(int); int unk4[57]; int fe8; int unkec[10]; int f114; void fn_00489450(int, S3 *, int, S4 *); int fn_004895e0(int); };
struct S3 { unsigned char f0; };
struct S4 { S5 *fn_00488fe0(void); };
struct S5 { int f0; int f4; int f8; };
struct S6 { int fn_00488ff0(void); };
struct S7 { int unk0[114]; int f1c8; };
extern S7 *g_005d2fa0;
S4 *fn_005272b0(int);
int fn_005273d0(S6 *);
int __stdcall fn_005277d6(S3 *);
S6 *fn_00527ed8(void);
int __stdcall fn_00527ede(S5 *);

void S2::fn_00489450(int p1, S3 *p2, int p3, S4 *p4)
{
    int v0;
    int v1;
    S4 *v2;
    S5 *v3;
    S6 *v4;
    int v5;

    v0 = (int)p4 - 1;
    if (v0) {
        if (v0 - 1) {
            goto L0048949e;
        }
        if (g_005d2fa0->f1c8 != 0) {
            v5 = -1;
            goto L00489547;
        }
        goto L0048949e;
    }
    if (!g_005d2fa0->f1c8) {
        v5 = -1;
        goto L00489547;
    }
L0048949e:
    v1 = this->fn_004895e0(p1);
    if (v1) {
        this->vf0(v1);
    }
    if (!p2->f0) {
        v5 = -1;
        goto L00489547;
    }
    v2 = fn_005272b0(0x14);
    p4 = v2;
    if (!v2) {
        v3 = 0;
        goto L004894e4;
    }
    v3 = v2->fn_00488fe0();
L004894e4:
    v3->f0 = 0;
    v3->f4 = p1;
    v3->f8 = 0;
    fn_005277d6(p2);
    this->f114 = fn_00527ede(v3);
    ((S1 *)((int)this + 4))->fn_00489ad0();
    if (this->fe8 <= 0x14) {
        v5 = -1;
        goto L00489547;
    }
    v4 = fn_00527ed8();
    if (!v4) {
        v5 = -1;
        goto L00489547;
    }
    v4->fn_00488ff0();
    fn_005273d0(v4);
    v5 = -1;
L00489547:
    ;
}
