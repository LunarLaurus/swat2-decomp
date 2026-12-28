// 0x00431a90 OPEN flags=/O2 /GX size=1084
// OPEN: DIFFERENT size differs: the object's function "?fn_00431a90@S6@@QAEXXZ" is 896 bytes, declared 1084; DISTANCE order=112 size=188 slots=0 regs_local=2 regs_eval=14 bytes=754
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
typedef struct S12 S12;
typedef struct S13 S13;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { int f0; int unk4; };
struct S3 { int f0; int f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; S5 *f1c; };
struct S5 { int unk0[23]; S5 *f5c; };
struct S6 { int unk0; S7 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; S7 *f1c; int f20; S5 *f24; void fn_00431a90(void); };
struct S7 { int unk0[72]; int f120; S8 *fn_00443000(void); S4 *fn_004433c0(void); };
struct S8 { int unk0; int f4; int f8; };
struct S9 { int f0; int unk4; };
struct S10 { int f0; };
struct S11 { int unk0[57]; int fe4; };
struct S12 { int unk0[114]; int f1c8; };
struct S13 { S5 *fn_00515260(void); };
extern S10 *g_00541c28;
extern int g_00541cf4;
extern int g_00541d18;
extern int g_00541d98;
extern S11 *g_005d23dc;
extern int g_005d25b0;
extern S12 *g_005d2fa0;
extern S13 *g_005d2fe0;
int fn_00401600(S4 *);
S7 *fn_00401810(S5 *, S8 *, S5 *, S7 *);
int fn_00405320(int, int);
int fn_00405360(S7 *);
int fn_005275f0(void);
int fn_005275fc(void);

void S6::fn_00431a90(void)
{
    S6 *v1;
    int v5;
    S1 *v6;
    S3 *v7;
    int v9;
    S7 *v10;
    S5 *v11;
    S8 *v13;
    int v14;
    S7 *v15;
    S5 *v16;
    S7 *v18;
    S5 *v20;
    S8 *v22;
    int v23;
    S7 *v24;
    S5 *v25;
    S5 *v26;
    S2 loc48;
    S9 loc40;
    S4 loc32;

    v18 = this->f4;
    v1 = this;
    v26 = (S5 *)(int)((class CGraphicalObject *)v18)->GetProperties();
    if (!v18->f120) {
        return;
    }
    if ((int)((class CDataObject *)v26)->GetByteProperty(0, 0) == 0) {
        if ((int)((class CDataObject *)v26)->GetByteProperty(0x3c, 0)) {
            if (!fn_00401600(v18->fn_004433c0())) {
                goto L00431b23;
            }
            v1->f24 = (S5 *)1;
            return;
        }
    }
L00431b23:
    if ((int)((class CDataObject *)v26)->GetByteProperty(0, 0) != 1) {
        if ((int)((class CDataObject *)v26)->GetByteProperty(0, 0) != 2) {
            goto L00431bfe;
        }
    }
    v5 = g_00541d18;
    v6 = ((S1 * (__stdcall *)(S2 *))v5)(&loc48);
    if (!fn_00405320(v6->f0, v6->f4)) {
        goto L00431bfa;
    }
    if (fn_00405360(v18) != 0) {
        goto L00431bfa;
    }
    fn_005275fc();
    loc32.f1c = 0;
    v7 = ((S3 * (__stdcall *)(int, int, S4 *, int))v5)((int)&loc40, 0x40, &loc32, 1);
    ((int (__stdcall *)(int, int))g_00541cf4)(v7->f0, v7->f4);
    if (!fn_00401600(&loc32)) {
        fn_005275f0();
L00431bfa:
L00431bfe:
        v1->f24 = 0;
        v9 = v1->f20;
        if (v9) {
            if ((unsigned int)(g_00541c28->f0 - v9) < 3000) {
                return;
            }
        }
        if ((int)((class CDataObject *)v26)->GetByteProperty(0, 0) != 2) {
            goto L00431c75;
        }
        if (g_005d25b0 == 0xd) {
            goto L00431c75;
        }
        v10 = fn_00401810(0, v18->fn_00443000(), 0, v18);
        if (!v10) {
            goto L00431c75;
        }
        v1->f1c = v10;
        v1->f20 = g_00541c28->f0;
        return;
    }
    v1->f24 = (S5 *)1;
    fn_005275f0();
    return;
L00431c75:
    if (g_005d2fa0->f1c8 != 0) {
        goto L00431d4b;
    }
    if ((int)((class CDataObject *)v26)->GetByteProperty(0, 0) != 0) {
        goto L00431d4b;
    }
    v11 = 0;
    loc48.f0 = v18->fn_00443000()->f8;
    if (loc48.f0 <= 0) {
        goto L00431d4b;
    }
    do {
        v13 = v18->fn_00443000();
        v14 = v13->f4;
        v15 = (S7 *)((int *)v14)[(int)v11];
        v16 = (S5 *)(int)((class CGraphicalObject *)v15)->GetProperties();
        if ((int)((class CDataObject *)v16)->GetByteProperty(0, 0) != 1) {
            if ((int)((class CDataObject *)v16)->GetByteProperty(0, 0) != 2) {
                goto L00431d2e;
            }
        }
        if ((int)((class CDataObject *)v16)->GetByteProperty(0x32, 0)) {
            if (!(int)((class CDataObject *)v16)->GetByteProperty(0x2b, 0)) {
                goto L00431d2e;
            }
            if ((int)((class CDataObject *)v16)->GetByteProperty(0x16, 0) == 0) {
                if ((int)((class CDataObject *)v16)->GetByteProperty(0x18, 0) != 0) {
                    goto L00431d2e;
                }
                if ((int)((class CDataObject *)v16)->GetByteProperty(0x40, 0) == 0) {
                    if ((int)((class CDataObject *)v16)->GetByteProperty(0x41, 0) != 0) {
                        goto L00431d2e;
                    }
                    if (!(int)((class CDataObject *)v16)->GetByteProperty(0x43, 0)) {
                        goto L00431ea2;
                    }
                }
            }
        }
L00431d2e:
        v11 = (S5 *)((int)v11 + 1);
    } while ((int)v11 < loc48.f0);
L00431d4b:
    if (!g_005d25b0) {
        return;
    }
    if (!g_005d2fa0->f1c8) {
        return;
    }
    if (!g_005d23dc->fe4) {
        return;
    }
    v20 = v26->f5c;
    if (!v20) {
        return;
    }
    if ((int)((class CDataObject *)v20)->GetByteProperty(0, 0) != 7) {
        return;
    }
    if (!v18->f120) {
        return;
    }
    if (g_005d2fe0->fn_00515260() == v26) {
        return;
    }
    v26 = 0;
    loc48.f0 = v18->fn_00443000()->f8;
    if (loc48.f0 <= 0) {
        return;
    }
    goto L00431dd0;
L00431dcc:
L00431dd0:
    v22 = v18->fn_00443000();
    v23 = v22->f4;
    v24 = (S7 *)((int *)v23)[(int)v26];
    v25 = (S5 *)(int)((class CGraphicalObject *)v24)->GetProperties();
    if ((int)((class CDataObject *)v25)->GetByteProperty(0, 0) != 1) {
        if ((int)((class CDataObject *)v25)->GetByteProperty(0, 0) != 2) {
            goto L00431e4c;
        }
    }
    if ((int)((class CDataObject *)v25)->GetByteProperty(0x32, 0)) {
        if ((int)((class CDataObject *)v25)->GetByteProperty(0x2b, 0)) {
            if ((int)((class CDataObject *)v25)->GetByteProperty(0x16, 0) != 0) {
                goto L00431e4c;
            }
            if ((int)((class CDataObject *)v25)->GetByteProperty(0x18, 0) == 0) {
                if ((int)((class CDataObject *)v25)->GetByteProperty(0x40, 0) == 0) {
                    if ((int)((class CDataObject *)v25)->GetByteProperty(0x41, 0) != 0) {
                        goto L00431e4c;
                    }
                    if (!(int)((class CDataObject *)v25)->GetByteProperty(0x43, 0)) {
                        v1->f1c = v24;
                        v1->f20 = g_00541c28->f0;
                        return;
                    }
                }
            }
        }
    }
L00431e4c:
    v26 = (S5 *)((int)v26 + 1);
    if ((int)v26 < loc48.f0) {
        goto L00431dcc;
    }
    return;
L00431ea2:
    v1->f1c = v15;
    v1->f20 = g_00541c28->f0;
}
