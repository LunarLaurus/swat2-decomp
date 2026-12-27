// 0x005234d0 OPEN flags=/O2 size=1452
// OPEN: DIFFERENT size differs: the object's function "?fn_005234d0@S1@@QAEDHHH@Z" is 1424 bytes, declared 1452; DISTANCE order=372 size=28 slots=1 regs_local=7 regs_eval=7 bytes=990
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[72]; int f120; int fn_00442980(S6 *); int fn_00523460(int, int); char fn_005234d0(int, int, int); int fn_00523a80(int, int, int); };
struct S2 { int unk0[15]; int f3c; };
struct S3 { int unk0[19]; int f4c; int f50; int f54; int f58; int unk5c; int unk60; int unk64; int unk68; int f6c; int unk70; int f74; };
struct S4 { int unk0[114]; int f1c8; int unk1cc[17]; int f210; int unk214[111]; int f3d0; int fn_00507340(short); S1 *fn_00508710(int); };
struct S5 { int unk0; int f4; int f8; };
struct S6 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; };
struct S7 { int fn_00512a40(S2 *, int, int, int, int, int); };
struct S8 { int unk0[58]; int fe8; };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00542428;
extern int g_005d0968;
extern S4 *g_005d2fa0;
extern S7 *g_005d2fe0;
S8 *fn_005027a0(void);
S3 *__stdcall fn_005128e0(int, int);
S6 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

char S1::fn_005234d0(int p1, int p2, int p3)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S2 *v3;
    int v4;
    S4 *v5;
    int v6;
    S5 *v7;
    int v8;
    S1 *v9;
    int v11;
    int v12;
    S6 *v14;
    unsigned char v16;
    S2 *v18;
    int v19;
    int v20;
    S2 *v23;
    int v24;
    int v25;
    int v26;

    fn_005027a0();
    v0 = (S2 *)(int)((class CGraphicalObject *)this)->GetProperties();
    v1 = fn_005128e0(p1, p2);
    if (this->f120 != 0) {
        v16 = (char)this->fn_00523460(p1, p2);
        return v16;
    }
    if (!v1) {
        goto L00523629;
    }
    if (v1->f74 == 3) {
        goto L00523629;
    }
    if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0) != 0) {
        goto L005235ba;
    }
    v2 = g_005d2fa0;
    if (!v2->f1c8) {
        goto L005235ba;
    }
    if (v2->f210 <= 1) {
        goto L005235ba;
    }
    v3 = (S2 *)(int)((class CGraphicalObject *)this)->GetProperties();
    v4 = v3->f3c;
    v5 = g_005d2fa0;
    v6 = v5->f3d0;
    v7 = (S5 *)((int *)v6)[v4];
    if (v7->f8 <= 0) {
        goto L005235b6;
    }
    v8 = 0;
    do {
        v9 = g_005d2fa0->fn_00508710(g_005d2fa0->fn_00507340(((short *)v7->f4)[v8]));
        if (v9 == this) {
            goto L005235ae;
        }
        if (!v9) {
            goto L005235ae;
        }
        v9->fn_00523a80(p1, p2, 0xd1);
L005235ae:
        v8 = v8 + 1;
    } while (v8 < v7->f8);
L005235b6:
L005235ba:
    v11 = v1->f4c;
    v12 = v1->f50;
    p1 = v1->f54;
    p2 = v1->f58;
    v14 = fn_005272b0(0x28);
    if (!v14) {
        v14 = 0;
L005235f1:
        v14->f8 = p3;
        v14->fc = v11;
        v14->f14 = p1;
        v14->f4 = 0x3b;
        v14->f10 = v12;
        v14->f18 = p2;
        v14->f24 = v1->f6c;
        return this->fn_00442980(v14);
    }
    v14->f4 = 0;
    v14->f1c = 0;
    v14->f20 = 0;
    v14->f0 = (int)&g_00542428;
    goto L005235f1;
L00523629:
    if (!fn_0052760e((int)&g_005d0968)) {
        v16 = (int)((class CDataObject *)v0)->GetByteProperty(0x16, 0);
        if (v16 != 0) {
            return v16;
        }
        v16 = (int)((class CDataObject *)v0)->GetByteProperty(0x18, 0);
        if (v16 != 0) {
            return v16;
        }
        v23 = (S2 *)(int)((class CGraphicalObject *)this)->GetProperties();
        v24 = (int)((class CDataObject *)v23)->GetWordProperty(0x1c, 0);
        v25 = v24 & 0xffff;
        v26 = v25 - 0xd;
        if ((unsigned int)v26 > 11) {
            v16 = (char)v26;
            return v16;
        }
        switch (v26) {
        case 0:
            return g_005d2fe0->fn_00512a40(v23, 0x355d, 1, 0, 2, 0);
        case 1:
            return g_005d2fe0->fn_00512a40(v23, 0x3587, 1, 0, 2, 0);
        case 2:
            return g_005d2fe0->fn_00512a40(v23, 0x35b0, 1, 0, 2, 0);
        case 3:
            return g_005d2fe0->fn_00512a40(v23, 0x35da, 1, 0, 2, 0);
        case 4:
            return g_005d2fe0->fn_00512a40(v23, 0x3604, 1, 0, 2, 0);
        case 5:
            return g_005d2fe0->fn_00512a40(v23, 0x362e, 1, 0, 2, 0);
        case 6:
            return g_005d2fe0->fn_00512a40(v23, 0x3404, 1, 0, 2, 0);
        case 7:
            return g_005d2fe0->fn_00512a40(v23, 0x342e, 1, 0, 2, 0);
        case 8:
            return g_005d2fe0->fn_00512a40(v23, 0x2b4f, 1, 0, 2, 0);
        case 9:
            return g_005d2fe0->fn_00512a40(v23, 0x3457, 1, 0, 2, 0);
        case 0xa:
            return g_005d2fe0->fn_00512a40(v23, 0x3480, 1, 0, 2, 0);
        case 0xb:
            return g_005d2fe0->fn_00512a40(v23, 0x34a9, 1, 0, 2, 0);
        }
        return g_005d2fe0->fn_00512a40(v23, 0x355d, 1, 0, 2, 0);
    }
    v16 = (int)((class CDataObject *)v0)->GetByteProperty(0x3c, 0);
    if (v16 != 0) {
        return v16;
    }
    v16 = (int)((class CDataObject *)v0)->GetByteProperty(0x16, 0);
    if (v16 != 0) {
        return v16;
    }
    v16 = (int)((class CDataObject *)v0)->GetByteProperty(0x18, 0);
    if (v16 != 0) {
        return v16;
    }
    v18 = (S2 *)(int)((class CGraphicalObject *)this)->GetProperties();
    v19 = (int)((class CDataObject *)v18)->GetWordProperty(0x1c, 0);
    v20 = v19 & 0xffff;
    if ((unsigned int)v20 > 11) {
        v16 = (char)v20;
        return v16;
    }
    switch (v20) {
    case 0:
        return g_005d2fe0->fn_00512a40(v18, 0x336a, 1, 0, 1, 0);
    case 1:
        return g_005d2fe0->fn_00512a40(v18, 0x293c, 1, 0, 1, 0);
    case 2:
        return g_005d2fe0->fn_00512a40(v18, 0x2eb2, 1, 0, 1, 0);
    case 3:
        return g_005d2fe0->fn_00512a40(v18, 0x2f19, 1, 0, 1, 0);
    case 4:
        return g_005d2fe0->fn_00512a40(v18, 0x2ad5, 1, 0, 1, 0);
    case 5:
        return g_005d2fe0->fn_00512a40(v18, 0x29a1, 1, 0, 1, 0);
    case 6:
        return g_005d2fe0->fn_00512a40(v18, 0x2a08, 1, 0, 1, 0);
    case 7:
        return g_005d2fe0->fn_00512a40(v18, 0x2a6e, 1, 0, 1, 0);
    case 8:
        return g_005d2fe0->fn_00512a40(v18, 0x329e, 1, 0, 1, 0);
    case 9:
        return g_005d2fe0->fn_00512a40(v18, 0x3239, 1, 0, 1, 0);
    case 0xa:
        return g_005d2fe0->fn_00512a40(v18, 0x3302, 1, 0, 1, 0);
    case 0xb:
        return g_005d2fe0->fn_00512a40(v18, 0x2765, 1, 0, 1, 0);
    }
    return g_005d2fe0->fn_00512a40(v18, 0x336a, 1, 0, 1, 0);
}
