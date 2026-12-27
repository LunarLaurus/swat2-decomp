// 0x004ee5b0 OPEN flags=/O2 size=504
// OPEN: DIFFERENT size differs: the object's function "?fn_004ee5b0@@YAXPAUS5@@HHHHPAUS6@@PAUS7@@H@Z" is 496 bytes, declared 504; DISTANCE order=124 size=8 slots=0 regs_local=21 regs_eval=10 bytes=405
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
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int f4; };
struct S4 { int f0; int f4; };
struct S5 { int unk0; int f4; int f8; };
struct S6 { S8 *f0; };
struct S7 { int f0; int f4; };
struct S8 { S9 *fn_00442850(void); int fn_00523cd0(int, int, int, S6 *, S7 *, int); int fn_00525000(void); int fn_00525090(void); };
struct S9 { int unk0; int unk4; int unk8; int unkc; S10 *f10; S10 *f14; };
struct S10 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S11 { int f0; int unk4; };
extern int g_00541d18;
extern int g_00541d1c;
extern int g_005d2fe0;
int __stdcall fn_00512920(int, int, int, int);

void fn_004ee5b0(S5 *p1, int p2, int p3, int p4, int p5, S6 *p6, S7 *p7, int p8)
{
    int v0;
    int v1;
    int v4;
    S8 *v5;
    S1 *v6;
    int v7;
    int v8;
    S9 *v9;
    S9 *v11;
    S10 *v13;
    int v14;
    S2 *v15;
    int v16;
    int v17;
    S4 *v18;
    int v19;
    int v21;
    S3 loc16;
    S11 loc8;

    v0 = 0;
    v1 = 0;
    if (p1->f8 <= 0) {
        goto L004ee78e;
    }
    v21 = 0;
    for (;;) {
        v4 = p1->f4;
        v5 = (S8 *)((int *)v4)[v21];
        (int)((class CGraphicalObject *)v5)->GetProperties();
        if ((unsigned int)v21 > 4) {
        } else {
            switch (v21) {
            case 0:
                goto L004ee5ee;
            case 1:
                goto L004ee611;
            case 2:
                goto L004ee630;
            case 3:
                goto L004ee64f;
            case 4:
                goto L004ee66f;
            }
L004ee5ee:
            if (!p3) {
                goto L004ee605;
            }
            v6 = (S1 *)(p2 + 0x94);
            goto L004ee68c;
L004ee605:
            v6 = (S1 *)(p2 + 0xbc);
            goto L004ee68c;
L004ee611:
            if (p3) {
                v6 = (S1 *)(p2 + 0x9c);
            } else {
                v6 = (S1 *)(p2 + 0xc4);
                goto L004ee68c;
L004ee630:
                if (p3) {
                    v6 = (S1 *)(p2 + 0xa4);
                } else {
                    v6 = (S1 *)(p2 + 0xcc);
                    goto L004ee68c;
L004ee64f:
                    if (!p3) {
                        goto L004ee663;
                    }
                    v6 = (S1 *)(p2 + 0xac);
                    goto L004ee68c;
L004ee663:
                    v6 = (S1 *)(p2 + 0xd4);
                    goto L004ee68c;
L004ee66f:
                    if (p3) {
                        v6 = (S1 *)(p2 + 0xb4);
                    } else {
                        v6 = (S1 *)(p2 + 0xdc);
                    }
                }
            }
L004ee68c:
            v7 = v6->f0;
            v8 = v6->f4;
            if (v5->fn_00525090() != 0) {
            } else {
                v9 = v5->fn_00442850();
                v13 = v9->f14;
                if (v13 != 0) {
                } else {
                    v11 = v5->fn_00442850();
                    v13 = v11->f10;
                    if (!v13) {
                        goto L004ee6cb;
                    }
                }
                if (v13->f14 > (int)p7) {
                } else {
L004ee6cb:
                    v5->fn_00523cd0(v7, v8, 1, p6, p7, 0);
                    v14 = fn_00512920(v7, v8, 0x10, 0);
                    if (v5->fn_00525000() != 0) {
                        goto L004ee775;
                    }
                    if (p8 != 0) {
                        goto L004ee73b;
                    }
                    v15 = ((S2 * (__stdcall *)(S3 *, int, int))g_00541d18)(&loc16, 0x10, 0);
                    if (v14 != 0 != (fn_00512920(v15->f0, v15->f4, v16, v17) != 0)) {
                        goto L004ee775;
                    }
L004ee73b:
                    v18 = ((S4 * (__stdcall *)(int, int, int))g_00541d18)((int)&loc8, v7, v8);
                    v19 = ((int (*)(int, int))g_00541d1c)(v18->f0, v18->f4);
                    if (v19 < loc16.f4) {
                        goto L004ee775;
                    }
                    loc16.f4 = v19;
                    p7->f0 = v7;
                    p7->f4 = v8;
                    p6->f0 = v5;
L004ee775:
                    v21 = v1;
                }
            }
        }
        v21 = v21 + 1;
        v1 = v21;
        if (v21 >= p1->f8) {
            break;
        }
        p1 = p1;
    }
L004ee78e:
    ;
}
