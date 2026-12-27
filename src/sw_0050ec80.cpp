// 0x0050ec80 OPEN flags=/O2 size=421
// OPEN: DIFFERENT size differs: the object's function "?fn_0050ec80@@YAPAUS1@@HPAUS2@@@Z" is 352 bytes, declared 421; DISTANCE order=73 size=69 slots=0 regs_local=17 regs_eval=7 bytes=209
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int, S2 *, int); int unk4[68]; int f114; int unk118[14]; int f150; };
struct S2 { int fn_0043fa70(void); };
struct S3 { int unk0[87]; S1 *f15c; int fn_00508710(int); int fn_0050a760(int); };
extern int g_00541cf0;
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S3 *g_005d2fa0;
int __stdcall fn_0050cf80(int, int, int);

S1 *fn_0050ec80(int p1, S2 *p2)
{
    int v0;
    int v1;
    int v3;
    int v5;
    int v8;
    int v9;
    S3 *v10;
    S1 *v11;
    int v12;
    int v13;
    S3 *v16;
    S1 *v17;

    v0 = p2->fn_0043fa70();
    if (v0) {
        v1 = g_00541d9c;
        v5 = p1 & 0xff;
        v3 = g_00541d98;
        goto L0050ecb9;
        do {
L0050ecb9:
            g_005d2fa0->f15c->vf17(v5, p2, v0);
            if (((char (__stdcall *)(int, int))v3)(0, 0) == 1) {
                goto L0050ece9;
            }
            if (((char (__stdcall *)(int, int))v3)(0, 0) != 2) {
            } else {
L0050ece9:
                v8 = ((int (__stdcall *)(int, int))g_00541d28)(0x34, 0);
                ((int (__stdcall *)(int, int))g_00541d30)(v8, ((int (__stdcall *)(int, int))g_00541d28)(0x35, 0));
                v9 = ((int (*)(void))g_00541cf0)();
                if (!(char)p1) {
                    goto L0050eda3;
                }
                if (v9) {
                    fn_0050cf80(((int (*)(void))g_00541d94)(), v0, 0x24);
                    ((int (__stdcall *)(int, int))v1)(0x45, 1);
                    v10 = g_005d2fa0;
                    v11 = v10->f15c;
                    v11->f150 += 1;
                    if (((char (__stdcall *)(int, int))v3)(0x3f, 0) == -1) {
                        goto L0050ede8;
                    }
                    ((int (__stdcall *)(int, int))v1)(0x1d, 0);
                    g_005d2fa0->fn_0050a760(((int (__stdcall *)(int, int))v3)(0x3f, 0) & 0xff);
                } else {
                    v13 = 0x24;
                    goto L0050ede3;
L0050eda3:
                    if (v9) {
                        v12 = ((int (*)(void))g_00541d94)();
                        ((int (__stdcall *)(int, int))v1)(0x18, 1);
                        fn_0050cf80(v12, v12, 0x33);
                    }
                    ((int (__stdcall *)(int, int))v1)(0x18, 1);
                    v13 = 0x33;
L0050ede3:
                    fn_0050cf80(v0, v0, v13);
                }
L0050ede8:
                g_005d2fa0->fn_00508710(v0);
                p2 = p2;
            }
            v0 = p2->fn_0043fa70();
        } while (v0 != 0);
    }
    v16 = g_005d2fa0;
    v17 = v16->f15c;
    v17->f114 = 0;
    return v17;
}
