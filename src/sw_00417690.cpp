// 0x00417690 OPEN flags=/O2 size=622
// OPEN: DIFFERENT size differs: the object's function "?fn_00417690@S4@@QAEXXZ" is 464 bytes, declared 622; DISTANCE order=184 size=158 slots=0 regs_local=28 regs_eval=6 bytes=372
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; int f8; int unkc; S3 *f10; };
struct S3 { int fn_00417900(S4 *, int); int fn_00426900(int, int, int); int fn_0043f260(S4 *, int, int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); int unk4; int f8; int unkc; int f10; int f14; int f18; int f1c; void fn_00417690(void); };
extern int g_00541cf0;
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_005cdd88;
int fn_00519780(void);
S3 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

void S4::fn_00417690(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S3 *v8;
    S3 *v10;
    int v13;
    S3 *v15;
    int v16;
    S1 loc28;
    S2 loc20;

    v0 = g_00541d94;
    v1 = 0;
    v2 = ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    v3 = g_00541d9c;
    ((int (__stdcall *)(int, int))v3)(0x24, 1);
    ((int (__stdcall *)(int, int))v3)(0x45, 1);
    if (v2 != 0) {
        goto L00417709;
    }
    this->f14 = 1;
    this->f18 = 1;
    if (!fn_0052760e((int)&g_005cdd88)) {
        goto L004178eb;
    }
    goto L004178e3;
L00417709:
    v4 = g_00541d98;
    if (((char (__stdcall *)(int, int))v4)(0x18, 0) != 0) {
        goto L004178c7;
    }
    if (((char (__stdcall *)(int, int))v4)(0x16, 0) != 0) {
        goto L004178c7;
    }
    if (((char (__stdcall *)(int, int))v4)(0x40, 0) != 0) {
        goto L004178c7;
    }
    v5 = g_00541d18;
    ((int (__stdcall *)(S1 *))v5)(&loc28);
    ((int (__stdcall *)(S2 *))v5)(&loc20);
    if (((char (__stdcall *)(S3 *, S3 *))v4)(0, 0) != 3) {
        v8 = 0;
    } else {
        v6 = g_00541d28;
        v7 = ((int (__stdcall *)(int, S3 *))v6)(0x30, 0);
        ((int (__stdcall *)(int, int))g_00541d30)(v7, ((int (__stdcall *)(int, int))v6)(0x31, 0));
        this->f1c = ((int (*)(void))g_00541cf0)();
        if (this->f1c != 0) {
            goto L004177ad;
        }
        this->f14 = 1;
        return;
L004177ad:
        v8 = 0;
    }
    if (((int (*)(int, int, int, int))g_00541d1c)(loc20.f0, loc20.f4, loc28.f0, loc28.f4) <= 0x20) {
        goto L00417878;
    }
    v10 = fn_005272b0(0x18);
    loc20.f10 = v8;
    if (v10 == v8) {
        goto L004178a0;
    }
    v15 = fn_005272b0(0x2c);
    v1 = 1;
    if (v15 == v8) {
        goto L00417820;
    }
    v13 = v15->fn_00417900(this, this->f1c);
    goto L00417822;
L00417820:
    v13 = 0;
L00417822:
    loc20.f10 = v8;
    v15 = fn_005272b0(0x3c);
    v1 = 3;
    if (v15 == v8) {
        goto L00417866;
    }
    loc20.f10 = v8;
    v16 = v10->fn_0043f260(this, v15->fn_00426900(this->f8, this->f1c, 0x20), v13);
    goto L004178a2;
L00417866:
    loc20.f10 = v8;
    v16 = v10->fn_0043f260(this, 0, v13);
    goto L004178a2;
L00417878:
    v15 = fn_005272b0(0x2c);
    if (v15 == v8) {
        goto L004178a0;
    }
    v16 = v15->fn_00417900(this, this->f1c);
    goto L004178a2;
L004178a0:
    v16 = 0;
L004178a2:
    this->f10 = v16;
    this->vf6();
    return;
L004178c7:
    this->f14 = 1;
    this->f18 = 1;
    if (!fn_0052760e((int)&g_005cdd88)) {
        goto L004178eb;
    }
L004178e3:
    fn_00519780();
L004178eb:
    ;
}
