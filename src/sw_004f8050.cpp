// 0x004f8050 OPEN flags=/O2 size=488
// OPEN: DIFFERENT size differs: the object's function "?fn_004f8050@S7@@QAEXXZ" is 432 bytes, declared 488; DISTANCE order=122 size=56 slots=2 regs_local=18 regs_eval=7 bytes=346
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
struct S1 { int f0; int f4; };
struct S2 { int f0; S6 *f4; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; };
struct S5 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; S6 *f1c; };
struct S6 { int unk0; int f4; int unk8; S9 *fc; };
struct S7 { int unk0; int unk4; int unk8; S9 *fc; void fn_004f8050(void); };
struct S8 { int unk0[89]; int f164; };
struct S9 { int unk0[92]; int f170; };
struct S10 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); int fn_005226c0(int, int); int fn_00523c50(S8 *, int, int); int fn_00523f70(int, int, int, int, int); };
struct S11 { int f0; int unk4; int unk8; int unkc; };
extern unsigned char g_004f8238[];
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
int fn_00401250(S5 *, int);
int fn_005275cc(void);
int fn_005275d2(void);
extern "C" __declspec(dllimport) int rand(void);

void S7::fn_004f8050(void)
{
    S7 *v0;
    S6 *v1;
    int v2;
    int v4;
    S8 *v5;
    int v6;
    int v8;
    S10 *v10;
    S1 *v11;
    S3 *v12;
    int v13;
    int v14;
    S4 *v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    S9 *v21;
    S6 *v22;
    S2 loc56;
    S11 loc48;
    S5 loc32;

    v0 = this;
    fn_005275d2();
    loc32.f1c = 0;
    fn_00401250(&loc32, 0xd);
    v1 = 0;
    if (loc32.f8 <= 0) {
        goto L004f8202;
    }
    v2 = g_00541d18;
    v22 = 0;
    do {
        v4 = loc32.f4;
        v5 = (S8 *)((int *)v4)[(int)v22];
        if (!v5->f164) {
        } else {
            ((int (*)(void))g_00541d94)();
            if (((char (__stdcall *)(int, int))g_00541d98)(0x2b, 0) != 0) {
                goto L004f80df;
            }
            ((int (__stdcall *)(int, int))g_00541d9c)(0x2b, 1);
L004f80df:
            v6 = 0;
            v21 = v0->fc;
            if (v21->f170 <= 0) {
            } else {
                v8 = 0x80;
L004f8104:
                v10 = (S10 *)*(int *)(v8 + (int)v21);
                v11 = ((S1 * (__stdcall *)(S2 *))v2)(&loc56);
                v12 = ((S3 * (__stdcall *)(int, int, int))v2)((int)&loc48, v11->f0, v11->f4);
                v13 = ((int (*)(int, int))g_00541d1c)(v12->f0, v12->f4);
                if (v13 >= 0xe0) {
                    goto L004f81c3;
                }
                v1->f4 = 1;
                v14 = rand();
                if ((unsigned int)(v14 % 0xa) > 9) {
                    goto L004f81c3;
                }
                switch (v14 % 0xa) {
                case 0:
                case 1:
                    goto L004f816f;
                case 2:
                    v10->fn_005226c0(0, 0x99);
                    goto L004f81c3;
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                    v10->fn_00523c50(v5, 0x99, 0);
                    goto L004f81c3;
                case 9:
                    goto L004f819e;
                }
L004f816f:
                v10->vf33(-1);
                goto L004f81c3;
L004f819e:
                if (v13 < 0x40) {
                    v15 = ((S4 * (__stdcall *)(S5 *, int, int, int))v2)(&loc32, 1, 0x99, 3);
                    v10->fn_00523f70(v15->f0, v15->f4, v16, v17, v18);
                }
L004f81c3:
                v19 = loc56.f0;
                v20 = v19 + 1;
                v21 = v1->fc;
                loc56.f0 = v20;
                v6 += 4;
                if (v20 < v21->f170) {
                    goto L004f8104;
                }
                v22 = loc56.f4;
            }
        }
        v22 = (S6 *)((int)v22 + 1);
        v1 = v22;
    } while ((int)v22 < loc32.f8);
L004f8202:
    fn_005275cc();
}
