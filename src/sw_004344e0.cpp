// 0x004344e0 OPEN flags=/O2 size=1776
// OPEN: DIFFERENT size differs: the object's function "?fn_004344e0@S3@@QAEXXZ" is 1408 bytes, declared 1776; DISTANCE order=594 size=368 slots=0 regs_local=25 regs_eval=53 bytes=1087
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S2 { int f0; int unk4; int f8; };
struct S3 { int unk0; int f4; S7 *f8; S1 *fc; int unk10; int f14; unsigned char f18; void fn_004344e0(void); int fn_00434c50(void); };
struct S4 { S1 *fn_004352c0(int, int); };
struct S5 { int unk0[115]; int f1cc; int unk1d0; unsigned char f1d4; char unk1d5; short unk1d6; int fn_004af650(void); int fn_004b0520(void); int fn_004b05e0(int); int fn_004b0d00(int); int fn_004b2560(void); int fn_004b2880(void); };
struct S6 { int unk0[87]; int f15c; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern S6 *g_005d2fa0;
int fn_004359d0(int);
int fn_00435aa0(int);
int fn_00435ae0(int);
int fn_004a8fb0(int, int, int, int);
int fn_004a9560(int, int, int, int);
int fn_004a96c0(int, int);
int __stdcall fn_0050cfa0(int, int, int);
int fn_00519780(void);
S4 *fn_005272b0(int);

void S3::fn_004344e0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    unsigned char v6;
    unsigned char v7;
    int v8;
    S4 *v9;
    S1 *v10;
    int v11;
    int v13;
    S1 *v15;
    int v16;
    int v17;
    int v20;
    S1 *v21;
    S2 loc484;
    S5 loc472;

    v0 = g_00541d94;
    v1 = ((int (*)(void))v0)();
    v2 = g_00541d98;
    loc484.f0 = ((int (*)(void))v0)();
    v3 = ((int (__stdcall *)(int, int))v2)(0x1b, 0);
    v4 = v3 & 0xff;
    loc484.f8 = ((int (__stdcall *)(int, int))v2)(0x2d, 0) & 0xff;
    v9 = (S4 *)(((char (__stdcall *)(int, int))v2)(0, 0) == 7);
    v6 = ((char (__stdcall *)(int, int))v2)(0, 0);
    v7 = v6 == 5;
    if (!v4) {
        goto L00434599;
    }
    if (loc484.f8 != 0) {
        goto L00434599;
    }
    if (((char (__stdcall *)(int, int))v2)(0, 0) != 1) {
        goto L00434588;
    }
    fn_00519780();
L00434588:
    this->f8->f18 = 1;
    this->f8->f14 = 1;
    goto L00434b6a;
L00434599:
    if (v9 != 0) {
        goto L004345cf;
    }
    if (v7 != 0) {
        goto L004345cf;
    }
    if (((char (__stdcall *)(char, char))v2)(v7, v7) != 1) {
        goto L004345be;
    }
    fn_00519780();
L004345be:
    this->f8->f18 = 1;
    this->f8->f14 = 1;
    goto L00434b6a;
L004345cf:
    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
        goto L00434b43;
    }
    if (((char (__stdcall *)(int, int))v2)(0x16, 0) != 0) {
        goto L00434b43;
    }
    if (this->f18 != 0) {
        goto L00434602;
    }
    this->fn_00434c50();
    goto L00434b6a;
L00434602:
    if (!((char (__stdcall *)(int, int))v2)(0x17, 0)) {
        goto L00434632;
    }
    fn_0050cfa0(this->f14, this->f4, 0x1d);
    v17 = 0xf0;
    goto L00434b23;
L00434632:
    if (!v9) {
        goto L0043486c;
    }
    if (!v4) {
        goto L00434755;
    }
    if (!loc484.f8) {
        goto L00434755;
    }
    (&loc472)->fn_004b0520();
    v8 = (&loc472)->fn_004b05e0(this->f14);
    if ((unsigned int)v8 > 3) {
        goto L004349ba;
    }
    switch (v8) {
    case 0:
        goto L00434683;
    case 1:
        goto L00434918;
    case 2:
        goto L004346fe;
    case 3:
        goto L00434aeb;
    }
L00434683:
    fn_0050cfa0(this->f14, this->f4, 0x1c);
    fn_00435aa0(v1);
    v9 = fn_005272b0(0x28);
    if (!v9) {
        goto L004346e6;
    }
    v10 = v9->fn_004352c0(this->f4, this->f14);
    this->fc = v10;
    v10->vf5();
    goto L00434b6a;
L004346e6:
    this->fc = 0;
    loc472.f1d4 = 0;
    ((S1 *)0)->vf5();
    goto L00434b6a;
L004346fe:
    fn_0050cfa0(this->f14, this->f4, 0x1c);
    fn_004359d0(v1);
    fn_004a96c0(this->f14, ((int (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc484, 1, 0xd1, 0));
    this->f8->f14 = 1;
    goto L00434b6a;
L00434755:
    (&loc472)->fn_004af650();
    // STAND-IN: unknown type, value read or written at +0x1d4, the structure is unknown
    *(int *)((char *)&loc472 + 468) = 2;
    v11 = (&loc472)->fn_004b05e0(this->f14);
    if ((unsigned int)v11 > 5) {
        goto L0043485d;
    }
    switch (v11) {
    case 0:
        goto L00434787;
    case 1:
        goto L004347e7;
    case 2:
        goto L00434a5b;
    case 3:
        goto L004347ab;
    case 4:
        goto L00434ac7;
    case 5:
        goto L00434826;
    }
L00434787:
    fn_00435aa0(v1);
    v9 = fn_005272b0(0x28);
    v20 = 2;
    goto L00434a1a;
L004347ab:
    fn_004359d0(v1);
    fn_004a96c0(this->f14, ((int (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc484, 1, 0xd1, 0));
    this->f8->f14 = 1;
    goto L00434b6a;
L004347e7:
    fn_0050cfa0(this->f14, this->f4, 0x1d);
    fn_00435ae0(v1);
    fn_004a8fb0(this->f14, this->f4, 0, 0xea);
    goto L00434b6a;
L00434826:
    fn_0050cfa0(this->f14, this->f4, 0x1d);
    fn_004a8fb0(this->f14, this->f4, 0, 0xea);
    goto L00434b6a;
L0043485d:
    this->f8->f14 = 1;
    goto L00434b6a;
L0043486c:
    if (!v4) {
        goto L004349c9;
    }
    if (!loc484.f8) {
        goto L004349c9;
    }
    (&loc472)->fn_004b2560();
    // STAND-IN: unknown type, value read or written at +0x1d4, the structure is unknown
    *(int *)((char *)&loc472 + 468) = 4;
    v13 = (&loc472)->fn_004b0d00(this->f14);
    if ((unsigned int)v13 > 3) {
        goto L004349ba;
    }
    switch (v13) {
    case 0:
        goto L004348b2;
    case 1:
        goto L00434918;
    case 2:
        goto L00434963;
    case 3:
        goto L00434ad0;
    }
L004348b2:
    fn_0050cfa0(this->f14, this->f4, 0x1c);
    fn_00435aa0(v1);
    v9 = fn_005272b0(0x28);
    if (!v9) {
        v20 = 4;
    } else {
        v15 = v9->fn_004352c0(this->f4, this->f14);
        this->fc = v15;
        loc472.f1d4 = 4;
        v15->vf5();
        goto L00434b6a;
L00434918:
        fn_0050cfa0(this->f14, this->f4, 0x1c);
        fn_004359d0(v1);
        fn_004a9560(this->f14, 0x7530, 1, 0xd1);
        this->f8->f14 = 1;
        goto L00434b6a;
L00434963:
        fn_0050cfa0(this->f14, this->f4, 0x1c);
        fn_004359d0(v1);
        fn_004a96c0(this->f14, ((int (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc484, 1, 0xd1, 0));
        this->f8->f14 = 1;
        goto L00434b6a;
L004349ba:
        this->f8->f14 = 1;
        goto L00434b6a;
L004349c9:
        (&loc472)->fn_004b2880();
        // STAND-IN: unknown type, value read or written at +0x1d4, the structure is unknown
        *(int *)((char *)&loc472 + 468) = 6;
        v16 = (&loc472)->fn_004b0d00(this->f14);
        if ((unsigned int)v16 > 4) {
            goto L00434b37;
        }
        switch (v16) {
        case 0:
            goto L004349fb;
        case 1:
            goto L00434a5b;
        case 2:
            goto L00434a8b;
        case 3:
            goto L00434ac7;
        case 4:
            goto L00434b04;
        }
L004349fb:
        fn_00435aa0(v1);
        v9 = fn_005272b0(0x28);
        v20 = 6;
L00434a1a:
        if (!v9) {
        } else {
            v21 = v9->fn_004352c0(this->f4, this->f14);
            this->fc = v21;
            loc472.f1d4 = (char)v20;
            v21->vf5();
            goto L00434b6a;
        }
    }
    loc472.f1d4 = (char)v20;
    this->fc = 0;
    ((S1 *)0)->vf5();
    goto L00434b6a;
L00434a5b:
    fn_004359d0(v1);
    fn_004a9560(this->f14, 0x7530, 1, 0xd1);
    this->f8->f14 = 1;
    goto L00434b6a;
L00434a8b:
    fn_004359d0(v1);
    fn_004a96c0(this->f14, ((int (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc484, 1, 0xd1, 0));
    this->f8->f14 = 1;
    goto L00434b6a;
L00434ac7:
    fn_00435aa0(v1);
L00434ad0:
    fn_0050cfa0(this->f14, this->f4, 0x1d);
L00434aeb:
    fn_004a8fb0(this->f14, this->f4, 0, 0xea);
    goto L00434b6a;
L00434b04:
    fn_0050cfa0(this->f14, this->f4, 0x1d);
    v17 = 0xea;
L00434b23:
    fn_004a8fb0(this->f14, this->f4, 0, v17);
    goto L00434b6a;
L00434b37:
    this->f8->f14 = 1;
    goto L00434b6a;
L00434b43:
    if (((char (__stdcall *)(int, int))v2)(0, 0) != 1) {
        goto L00434b5e;
    }
    fn_00519780();
L00434b5e:
    this->f8->f18 = 1;
    this->f8->f14 = 1;
L00434b6a:
    ;
}
