// 0x0041fbd0 OPEN flags=/O2 size=411
// OPEN: DIFFERENT size differs: the object's function "?fn_0041fbd0@S1@@QAEXXZ" is 384 bytes, declared 411; DISTANCE order=98 size=27 slots=0 regs_local=4 regs_eval=3 bytes=310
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
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S9 *f4; int f8; S3 *fc; int unk10; int f14; void fn_0041fbd0(void); };
struct S2 { int fn_0041fee0(int, int); int fn_00420160(int, int, int); S3 *fn_004203d0(S9 *, int, int, int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int f0; };
struct S5 { int f0; S2 *f4; int unk8; int unkc; };
struct S6 { int unk0; int unk4; int f8; S2 *fc; };
struct S7 { S2 *f0; int unk4[14]; int fn_00408b30(void); };
struct S8 { int fn_00512a40(int, int, int, int, int, int); };
struct S9 { int unk0[103]; S10 *f19c; int fn_00479ae0(int, S4 *, int, S5 *); };
struct S10 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(S6 *); };
extern int g_00541d94;
extern S8 *g_005d2fe0;
char fn_0041e290(S6 *);
S2 *fn_005272b0(int);

void S1::fn_0041fbd0(void)
{
    S2 *v0;
    S3 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S2 *v7;
    int v8;
    S2 *v9;
    int v10;
    int v12;
    S4 loc96;
    S5 loc92;
    S6 loc76;
    S7 loc60;

    loc92.f4 = 0;
    (&loc60)->fn_00408b30();
    this->f4->f19c->vf8(&loc76);
    if (fn_0041e290(&loc76)) {
        this->f4->fn_00479ae0(0, &loc96, 0, &loc92);
        v0 = fn_005272b0(0x38);
        loc92.f4 = v0;
        if (!v0) {
            v1 = 0;
L0041fc78:
            this->fc = v1;
            v1->vf5();
            g_005d2fe0->fn_00512a40(((int (__stdcall *)(int, int, int, int, int))g_00541d94)(0x2b00, 1, 0, 1, 0), v2, v3, v4, v5, v6);
            v7 = fn_005272b0(0x20);
            loc76.fc = v7;
            v8 = 2;
            if (!v7) {
                this->f14 = 0;
                return;
            }
            v9 = fn_005272b0(0x1c);
            loc60.f0 = v9;
            loc76.f8 = 1;
            v8 = 3;
            if (!v9) {
                v10 = 0;
L0041fcf4:
                v8 = 2;
                this->f14 = v7->fn_0041fee0(this->f8, v10);
                return;
            }
            v10 = v9->fn_00420160(this->f8, 0, 0);
            goto L0041fcf4;
        }
        v1 = v0->fn_004203d0(this->f4, 0, loc92.f0 - 1, loc96.f0, 2);
        goto L0041fc78;
    }
    g_005d2fe0->fn_00512a40(((int (__stdcall *)(int, int, int, int, int))g_00541d94)(0x2b07, 1, 0, 1, 0), v3, v4, v5, v6, v12);
    this->vf9();
}
