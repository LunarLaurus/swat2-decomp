// 0x00445600 OPEN flags=/O2 size=1916
// OPEN: DIFFERENT size differs: the object's function "?fn_00445600@S2@@QAEHPAUS3@@@Z" is 1632 bytes, declared 1916; DISTANCE order=241 size=284 slots=14 regs_local=37 regs_eval=63 bytes=1211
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
struct S1 { int f0; };
struct S2 { int unk0; unsigned char f4; char unk5; short unk6; int f8; int fc; int unk10; int f14; unsigned char f18; unsigned char f19; short unk1a; int f1c; int unk20; unsigned char f24; unsigned char f25; short unk26; int f28; int unk2c; int unk30; unsigned char f34; char unk35; short unk36; int f38; int fn_00445600(S3 *); };
struct S3 { int f0; };
struct S4 { unsigned char f0; };
struct S5 { unsigned char f0; };
struct S6 { unsigned char f0; char unk1; short unk2; int unk4[63]; int f100; int unk104; int unk108; };
struct S7 { S5 *f0; };
struct S8 { S6 *f0; S2 *f4; };
struct S9 { int f0; };
extern unsigned char g_00445d7c[];
extern int g_00541914;
extern int g_00541960;
extern int g_0054198c;
extern int g_0057638c;
extern int g_00576390;
extern int g_0057639c;
extern int g_005763a8;
extern int g_005763b4;
extern int g_005763c0;
int fn_00445da0(S3 *, S7 *);
int fn_00445e10(S7 *, S8 *);
int fn_00445e90(S3 *, int, int);
int fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(int);
int __stdcall fn_005279b0(int);
int __stdcall fn_005279b6(S9 *, int);
int __stdcall fn_005279bc(int);
int fn_005279c2(void);
int fn_005279c8(void);
extern "C" __declspec(dllimport) int _mbscmp(int, int);
extern "C" __declspec(dllimport) char atoi(S6 *);
extern "C" __declspec(dllimport) int sscanf(S5 *, int, S6 *);
extern "C" __declspec(dllimport) S4 *strchr(int, int);

int S2::fn_00445600(S3 *p1)
{
    S4 *v1;
    S5 *v2;
    int v3;
    int v4;
    S4 *v5;
    S5 *v6;
    int v8;
    S4 *v9;
    S5 *v10;
    S4 *v13;
    S5 *v14;
    int v15;
    S2 *v16;
    S1 *v17;
    int v18;
    S2 *v19;
    S4 *v20;
    S5 *v21;
    S4 *v22;
    S5 *v23;
    S4 *v24;
    S5 *v25;
    S6 *v26;
    unsigned char v27;
    int v28;
    unsigned char v30;
    S2 *v31;
    int v32;
    int v34;
    S7 loc284;
    S8 loc280;
    S9 loc272;
    S6 loc268;

    loc280.f4 = this;
    fn_00527776();
    fn_00527776();
    v3 = 1;
    do {
        v1 = strchr(p1->f0, 0xa);
        v1->f0 = 0;
        fn_005277d6(p1->f0);
        fn_005279c8();
        fn_005279c2();
        v2 = loc284.f0;
        if (*(int *)((char *)v2 - 8) <= 0) {
            goto L00445699;
        }
        if (v2->f0 == 0x3b) {
            goto L00445699;
        }
        v3 = 0;
L00445699:
        p1->f0 = (int)v1 + 1;
    } while (v3 != 0);
    sscanf(v2, (int)&g_005763c0, &loc268);
    loc280.f4->f4 = atoi(&loc268);
    v4 = 1;
    do {
        v5 = strchr(p1->f0, 0xa);
        v5->f0 = 0;
        fn_005277d6(p1->f0);
        fn_005279c8();
        fn_005279c2();
        v6 = loc284.f0;
        if (*(int *)((char *)v6 - 8) <= 0) {
            goto L0044570d;
        }
        if (v6->f0 == 0x3b) {
            goto L0044570d;
        }
        v4 = 0;
L0044570d:
        p1->f0 = (int)v5 + 1;
    } while (v4 != 0);
    fn_005279b0(fn_005279b6(&loc272, fn_005279bc(0x3d) + 1));
    fn_005275de();
    fn_005279c8();
    fn_005279c2();
    loc280.f4->f8 = atoi(loc280.f0);
    v8 = 1;
    do {
        v9 = strchr(p1->f0, 0xa);
        v9->f0 = 0;
        fn_005277d6(p1->f0);
        fn_005279c8();
        fn_005279c2();
        v10 = loc284.f0;
        if (*(int *)((char *)v10 - 8) <= 0) {
            goto L004457bd;
        }
        if (v10->f0 == 0x3b) {
            goto L004457bd;
        }
        v8 = 0;
L004457bd:
        p1->f0 = (int)v9 + 1;
    } while (v8 != 0);
    fn_005279b0(fn_005279b6(&loc272, fn_005279bc(0x3d) + 1));
    fn_005275de();
    fn_005279c8();
    fn_005279c2();
    loc280.f4->fc = atoi(loc280.f0);
    v15 = 1;
    do {
        v13 = strchr(p1->f0, 0xa);
        v13->f0 = 0;
        fn_005277d6(p1->f0);
        fn_005279c8();
        fn_005279c2();
        v14 = loc284.f0;
        if (*(int *)((char *)v14 - 8) <= 0) {
            goto L0044586d;
        }
        if (v14->f0 == 0x3b) {
            goto L0044586d;
        }
        v15 = 0;
L0044586d:
        p1->f0 = (int)v13 + 1;
    } while (v15 != 0);
    v16 = loc280.f4;
    v17 = (S1 *)((int)v16 + 0x10);
    fn_005279b0(fn_005279b6(&loc272, fn_005279bc(0x3d) + 1));
    fn_005275de();
    fn_005279c8();
    fn_005279c2();
    if (!(char)!_mbscmp(v17->f0, (int)&g_005763b4)) {
        if (!(char)!_mbscmp(v17->f0, (int)&g_005763a8)) {
            if (!(char)!_mbscmp(v17->f0, (int)&g_0057639c)) {
                if (!(char)!_mbscmp(v17->f0, (int)&g_00576390)) {
                    _mbscmp(v17->f0, (int)&g_0057638c);
                    v18 = -1;
L0044594c:
                    v19 = loc280.f4;
                    loc280.f4 = (S2 *)1;
                    v19->f14 = v18;
                    do {
                        v20 = strchr(p1->f0, 0xa);
                        v20->f0 = 0;
                        fn_005277d6(p1->f0);
                        fn_005279c8();
                        fn_005279c2();
                        v21 = loc284.f0;
                        if (*(int *)((char *)v21 - 8) > 0) {
                            if (v21->f0 == 0x3b) {
                                goto L004459a0;
                            }
                            loc280.f4 = 0;
                        }
L004459a0:
                        p1->f0 = (int)v20 + 1;
                    } while (loc280.f4 != 0);
                    fn_005279b0(fn_005279b6(&loc272, fn_005279bc(0x3d) + 1));
                    fn_005275de();
                    fn_005279c8();
                    fn_005279c2();
                    loc280.f4 = (S2 *)1;
                    v19->f18 = (char)!(atoi(loc280.f0) - 1);
                    do {
                        v22 = strchr(p1->f0, 0xa);
                        v22->f0 = 0;
                        fn_005277d6(p1->f0);
                        fn_005279c8();
                        fn_005279c2();
                        v23 = loc284.f0;
                        if (*(int *)((char *)v23 - 8) > 0) {
                            if (v23->f0 == 0x3b) {
                                goto L00445a5f;
                            }
                            loc280.f4 = 0;
                        }
L00445a5f:
                        p1->f0 = (int)v22 + 1;
                    } while (loc280.f4 != 0);
                    fn_005279b0(fn_005279b6(&loc272, fn_005279bc(0x3d) + 1));
                    fn_005275de();
                    fn_005279c8();
                    fn_005279c2();
                    loc280.f4 = (S2 *)1;
                    v19->f19 = (char)!(atoi(loc280.f0) - 1);
                    do {
                        v24 = strchr(p1->f0, 0xa);
                        v24->f0 = 0;
                        fn_005277d6(p1->f0);
                        fn_005279c8();
                        fn_005279c2();
                        v25 = loc284.f0;
                        if (*(int *)((char *)v25 - 8) > 0) {
                            if (v25->f0 == 0x3b) {
                                goto L00445b1e;
                            }
                            loc280.f4 = 0;
                        }
L00445b1e:
                        p1->f0 = (int)v24 + 1;
                    } while (loc280.f4 != 0);
                    fn_00445e10(&loc284, &loc280);
                    v19->f1c = atoi(loc280.f0);
                    fn_00445da0(p1, &loc284);
                    fn_00445e10(&loc284, &loc280);
                    v19->f24 = atoi(loc280.f0);
                    fn_00445da0(p1, &loc284);
                    fn_00445e10(&loc284, &loc280);
                    v19->f25 = atoi(loc280.f0);
                    fn_00445da0(p1, &loc284);
                    fn_00445e10(&loc284, &loc280);
                    v19->f28 = atoi(loc280.f0);
                    fn_00445e90(p1, (int)v19 + 0x2c, (int)v19 + 0x30);
                    fn_00445da0(p1, &loc284);
                    fn_00445e10(&loc284, &loc280);
                    v26 = loc280.f0;
                    v27 = v26->f0;
                    v19->f34 = v27;
                    v28 = v27;
                    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
                    *(char *)((char *)&loc280 + 4) = 0;
                    if ((unsigned int)(v28 - 0x41) > 25) {
                        v30 = 0;
                        goto L00445c47;
                    }
                    switch (v28) {
                    case 0x41:
                        v30 = 5;
                        goto L00445c43;
                    case 0x42:
                        v30 = 3;
                        goto L00445c43;
                    case 0x43:
                    case 0x48:
                        v30 = 2;
                        goto L00445c43;
                    case 0x44:
                    case 0x45:
                    case 0x46:
                    case 0x47:
                    case 0x49:
                    case 0x4a:
                    case 0x4b:
                    case 0x4c:
                    case 0x4d:
                    case 0x4e:
                    case 0x4f:
                    case 0x50:
                    case 0x51:
                    case 0x52:
                    case 0x53:
                    case 0x55:
                    case 0x56:
                    case 0x57:
                    case 0x58:
                    case 0x59:
                        v30 = 0;
                        goto L00445c47;
                    case 0x54:
                        v30 = 6;
L00445c43:
                        // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
                        *(char *)((char *)&loc280 + 4) = v30;
L00445c47:
                        v31 = loc280.f4;
                        if (v30) {
                            v19->f38 = fn_005272b0((((int)v31 & 0xff) * 3) << 2);
                        }
                        v32 = (int)v31 & 0xff;
                        v34 = 0;
                        for (; v32 > 0; v32 = v32 - 1, v34 = v34 + 0xc) {
                            fn_00445da0(p1, &loc284);
                            fn_00445e10(&loc284, &loc280);
                            ((char *)v19->f38)[v34] = atoi(loc280.f0);
                            fn_00445da0(p1, &loc284);
                            fn_00445e10(&loc284, &loc280);
                            // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
                            *(int *)((char *)(v19->f38 + v34) + 4) = atoi(loc280.f0);
                            fn_00445da0(p1, &loc284);
                            fn_00445e10(&loc284, &loc280);
                            ((char *)v19->f38)[v34 + 8] = atoi(loc280.f0);
                        }
                        fn_005275de();
                        return fn_005275de();
                    case 0x5a:
                        goto L00445c31;
                    }
L00445c31:
                    v30 = 1;
                    goto L00445c43;
                }
                v18 = 3;
                goto L0044594c;
            }
            v18 = 2;
            goto L0044594c;
        }
        v18 = 1;
        goto L0044594c;
    }
    v18 = 0;
    goto L0044594c;
}
