// 0x00483640 OPEN flags=/O2 size=1112
// OPEN: DIFFERENT size differs: the object's function "?fn_00483640@S2@@QAEHH@Z" is 928 bytes, declared 1112; DISTANCE order=265 size=184 slots=0 regs_local=1 regs_eval=10 bytes=347
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_0050a800(void); };
struct S2 { int fn_00483640(int); int fn_00483aa0(void); int fn_004855b0(void); int fn_00485800(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual void vf6(void); virtual int vf7(int); int unk4[284]; int f474; int fn_00506fb0(void); };
extern int g_00541a78;
extern int g_00541cfc;
extern int g_00585988;
extern int g_0058598c;
extern int g_00585990;
extern int g_00585994;
extern int g_00585998;
extern int g_0058599c;
extern int g_005859a0;
extern int g_005859a4;
extern int g_005859a8;
extern int g_005859ac;
extern int g_005859b0;
extern int g_005859b4;
extern int g_005859b8;
extern int g_005859bc;
extern int g_005859c0;
extern int g_005859c4;
extern int g_005859c8;
extern int g_005859cc;
extern int g_005859d4;
extern int g_005859d8;
extern int g_005859dc;
extern int g_005859e4;
extern int g_005859e8;
extern int g_005859f0;
extern int g_005859f4;
extern int g_005859fc;
extern int g_00585a00;
extern int g_00585a08;
extern int g_00585a0c;
extern int g_00585a14;
extern int g_00585a18;
extern int g_00585a20;
extern int g_00585a24;
extern int g_00585a28;
extern int g_00585a2c;
extern int g_00585a30;
extern int g_00585a38;
extern int g_00585a3c;
extern int g_00585a48;
extern int g_00585a58;
extern int g_005d25b0;
extern int g_005d25b4;
extern unsigned char g_005d25b8;
extern int g_005d25c0;
extern int g_005d25c4;
extern S3 *g_005d2fa0;
int __stdcall fn_005277d6(int);
int fn_005277dc(void);
int __stdcall fn_005279b0(int);

int S2::fn_00483640(int p1)
{
    int v0;
    int v1;
    int v2;

    fn_005277dc();
    g_005d25b8 = 0;
    if ((unsigned int)g_005d25b0 > 29) {
        goto L00483674;
    }
    switch (g_005d25b0) {
    case 0:
        goto L00483665;
    case 1:
        fn_005277d6((int)&g_00585a38);
        goto L00483674;
    case 2:
        fn_005277d6((int)&g_00585a30);
        fn_005277d6((int)&g_00585a2c);
        goto L00483674;
    case 3:
        fn_005277d6((int)&g_00585a28);
        goto L00483674;
    case 4:
        fn_005277d6((int)&g_00585a24);
        goto L00483674;
    case 5:
        fn_005277d6((int)&g_00585a20);
        goto L00483674;
    case 6:
        fn_005277d6((int)&g_00585a18);
        fn_005277d6((int)&g_00585a14);
        goto L00483674;
    case 7:
        fn_005277d6((int)&g_00585a0c);
        fn_005277d6((int)&g_00585a08);
        goto L00483674;
    case 8:
        fn_005277d6((int)&g_00585a00);
        fn_005277d6((int)&g_005859fc);
        goto L00483674;
    case 9:
        fn_005277d6((int)&g_005859f4);
        fn_005277d6((int)&g_005859f0);
        goto L00483674;
    case 0xa:
        fn_005277d6((int)&g_005859e8);
        v2 = (int)&g_005859e4;
        goto L004839af;
    case 0xb:
        fn_005277d6((int)&g_005859dc);
        fn_005277d6((int)&g_005859d8);
        goto L00483674;
    case 0xc:
        fn_005277d6((int)&g_005859d4);
        goto L00483674;
    case 0xd:
        fn_005277d6((int)&g_005859cc);
        fn_005277d6((int)&g_005859c8);
        goto L00483674;
    case 0xe:
        fn_005277d6((int)&g_005859c4);
        if (g_005d2fa0->f474 != 3) {
            goto L00483674;
        }
        return this->fn_00485800();
    case 0xf:
        fn_005277d6((int)&g_005859c0);
        goto L00483674;
    case 0x10:
        fn_005277d6((int)&g_00585a00);
        v2 = (int)&g_005859bc;
        goto L004839af;
    case 0x11:
        v1 = (int)&g_005859b8;
        goto L00483985;
    case 0x12:
        fn_005277d6((int)&g_005859dc);
        v2 = (int)&g_005859b4;
        goto L004839af;
    case 0x13:
        fn_005277d6((int)&g_005859b0);
        goto L00483674;
    case 0x14:
        fn_005277d6((int)&g_00585a30);
        v2 = (int)&g_005859ac;
        goto L004839af;
    case 0x15:
        fn_005277d6((int)&g_00585a0c);
        fn_005277d6((int)&g_005859a8);
        goto L00483674;
    case 0x16:
        v1 = (int)&g_005859a4;
        goto L00483985;
    case 0x17:
        fn_005277d6((int)&g_005859e8);
        v2 = (int)&g_005859a0;
        goto L004839af;
    case 0x18:
        fn_005277d6((int)&g_0058599c);
        v2 = (int)&g_0058599c;
        goto L004839af;
    case 0x19:
        fn_005277d6((int)&g_005859f4);
        fn_005277d6((int)&g_00585998);
        goto L00483674;
    case 0x1a:
        v1 = (int)&g_00585994;
L00483985:
        fn_005277d6(v1);
        g_005d25b8 = 1;
        goto L00483674;
    case 0x1b:
        fn_005277d6((int)&g_005859cc);
        v2 = (int)&g_00585990;
L004839af:
        fn_005277d6(v2);
        g_005d25b8 = 1;
        goto L00483674;
    case 0x1c:
        fn_005277d6((int)&g_00585a18);
        fn_005277d6((int)&g_0058598c);
        v0 = g_005d2fa0->f474;
        goto L00483a0c;
    case 0x1d:
        fn_005277d6((int)&g_00585988);
        v0 = g_005d2fa0->f474;
L00483a0c:
        if (v0 != 3) {
            goto L00483674;
        }
        return this->fn_004855b0();
    }
L00483665:
    fn_005277d6((int)&g_00585a58);
L00483674:
    if (*(int *)((char *)g_005d25c0 - 8) != 0) {
        goto L0048368f;
    }
    fn_005279b0((int)&g_005d25b4);
L0048368f:
    if (p1 != 0) {
        goto L004836e1;
    }
    g_005d2fa0->vf7(g_005d25c4);
    ((S1 * (*)(void))g_00541cfc)()->fn_0050a800();
    ((int (__stdcall *)(int, int))g_00541a78)((int)&g_00585a3c, (int)&g_00585a48);
    g_005d2fa0->vf5();
    g_005d2fa0->fn_00506fb0();
L004836e1:
    return this->fn_00483aa0();
}
