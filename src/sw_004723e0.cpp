// 0x004723e0 OPEN flags=/O2 /GX size=952
// OPEN: DIFFERENT size differs: the object's function "?fn_004723e0@S8@@QAEHHH@Z" is 896 bytes, declared 952; DISTANCE order=170 size=56 slots=5 regs_local=27 regs_eval=12 bytes=723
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
class CSprite;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
class __declspec(dllimport) CSprite { public: int IsVisible(void); };
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; };
struct S5 { int f0; int f4; };
struct S6 { int f0; int f4; };
struct S7 { int f0; int f4; };
struct S8 { int unk0[35]; int f8c; int fn_004723e0(int, int); };
struct S9 { int f0; int unk4; int unk8; int unkc; };
struct S10 { int f0; int unk4; int unk8; int unkc; };
struct S11 { int f0; int unk4; int unk8; int unkc; };
extern int g_00541cf4;
extern int g_00541d18;
extern int g_00541d1c;
extern int g_005d2fa0;
int fn_00405b50(int, int, int, int);
char fn_00405de0(S8 *);
int fn_004a9000(S8 *, int);
int fn_004a9920(S8 *, int, int, int, int);
int fn_005275f0(void);
int fn_005275fc(void);

int S8::fn_004723e0(int p1, int p2)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S8 *v5;
    S6 *v6;
    S7 *v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    S8 *v16;
    S4 *v17;
    S5 *v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    int v25;
    S8 *v26;
    S2 *v27;
    S3 *v28;
    int v29;
    int v30;
    int v31;
    int v32;
    S9 loc80;
    S10 loc64;
    S11 loc48;
    S1 loc32;

L004723e0:
    fn_005275fc();
    switch ((int)((class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->GetByteProperty(0, 0) & 0xff) {
    case 0xc:
        goto L0047243f;
    case 0xb:
        goto L0047255b;
    case 0xa:
        goto L00472659;
    default:
        goto L00472772;
    }
L0047243f:
    ((int (__stdcall *)(int, int, int, S1 *, int))g_00541cf4)(p1, p2, 0x80, &loc32, 1);
    v22 = loc32.f8;
    v1 = v22;
    v23 = p1;
    p1 = 0;
    if (v22 <= 0) {
        goto L00472772;
    }
    v24 = 0;
L00472477:
    v25 = loc32.f4;
    v26 = (S8 *)((int *)v25)[v24];
    if (v26 == this) {
        goto L00472541;
    }
L00472486:
    if (!((class CSprite *)v26)->IsVisible()) {
        goto L00472541;
    }
L00472496:
    v27 = ((S2 * (__stdcall *)(int, int, int))g_00541d18)((int)&loc80, 0, 0);
    if (!fn_00405b50(v23, p2, v27->f0, v27->f4)) {
        goto L00472541;
    }
L004724c0:
    if (!fn_00405de0(v26)) {
        goto L00472541;
    }
L004724cd:
    if (!(int)((class CDataObject *)(int)((class CGraphicalObject *)v26)->GetProperties())->GetByteProperty(1, 0)) {
        goto L00472541;
    }
L004724e5:
    v28 = ((S3 * (__stdcall *)(int))g_00541d18)((int)&loc64);
    v29 = ((int (*)(int, int, int, int))g_00541d1c)(v23, p2, v28->f0, v28->f4);
    if (v29 > 0x40) {
        goto L0047251b;
    }
L00472509:
    fn_004a9000(v26, this->f8c);
    goto L00472541;
L0047251b:
    if (v29 > 0x60) {
        goto L0047252d;
    }
L00472520:
    v30 = this->f8c;
    v31 = 0x64;
    goto L00472538;
L0047252d:
    v30 = this->f8c;
    v31 = 0x3c;
L00472538:
    fn_004a9920(v26, v30, v23, p2, v31);
L00472541:
    v32 = p1 + 1;
    p1 = v32;
    if (v32 < v1) {
        v24 = v32;
        goto L00472477;
    }
L00472556:
    goto L00472772;
L0047255b:
    ((int (__stdcall *)(int, int, int, S1 *, int))g_00541cf4)(p1, p2, 0x20, &loc32, 1);
    v12 = loc32.f8;
    v1 = v12;
    v13 = p1;
    p1 = 0;
    if (v12 <= 0) {
        goto L00472772;
    }
    v14 = 0;
L00472590:
    v15 = loc32.f4;
    v16 = (S8 *)((int *)v15)[v14];
    if (v16 == this) {
        goto L0047263f;
    }
L0047259f:
    if (!((class CSprite *)v16)->IsVisible()) {
        goto L0047263f;
    }
L004725af:
    v17 = ((S4 * (__stdcall *)(int, int, int))g_00541d18)((int)&loc64, 0, 0);
    if (!fn_00405b50(v13, p2, v17->f0, v17->f4)) {
        goto L0047263f;
    }
L004725d5:
    if (!fn_00405de0(v16)) {
        goto L0047263f;
    }
L004725e2:
    if (!(int)((class CDataObject *)(int)((class CGraphicalObject *)v16)->GetProperties())->GetByteProperty(1, 0)) {
        goto L0047263f;
    }
L004725fa:
    v18 = ((S5 * (__stdcall *)(int))g_00541d18)((int)&loc48);
    if (((int (*)(int, int, int, int))g_00541d1c)(v13, p2, v18->f0, v18->f4) > 0x10) {
        goto L0047262b;
    }
L0047261e:
    v19 = this->f8c;
    v20 = 0x64;
    goto L00472636;
L0047262b:
    v19 = this->f8c;
    v20 = 0x3c;
L00472636:
    fn_004a9920(v16, v19, v13, p2, v20);
L0047263f:
    v21 = p1 + 1;
    p1 = v21;
    if (v21 < v1) {
        v14 = v21;
        goto L00472590;
    }
L00472654:
    goto L00472772;
L00472659:
    ((int (__stdcall *)(int, int, int, S1 *, int))g_00541cf4)(p1, p2, 0xa0, &loc32, 1);
    v0 = loc32.f8;
    v1 = v0;
    v2 = p1;
    p1 = 0;
    if (v0 <= 0) {
        goto L00472772;
    }
    v3 = 0;
L00472691:
    v4 = loc32.f4;
    v5 = (S8 *)((int *)v4)[v3];
    if (v5 == this) {
        goto L0047275d;
    }
L004726a0:
    if (!((class CSprite *)v5)->IsVisible()) {
        goto L0047275d;
    }
L004726b0:
    v6 = ((S6 * (__stdcall *)(int, int, int))g_00541d18)((int)&loc48, 0, 0);
    if (!fn_00405b50(v2, p2, v6->f0, v6->f4)) {
        goto L0047275d;
    }
L004726da:
    if (!fn_00405de0(v5)) {
        goto L0047275d;
    }
L004726e7:
    if (!(int)((class CDataObject *)(int)((class CGraphicalObject *)v5)->GetProperties())->GetByteProperty(1, 0)) {
        goto L0047275d;
    }
L004726ff:
    v7 = ((S7 * (__stdcall *)(S1 *))g_00541d18)(&loc32);
    v8 = ((int (*)(int, int, int, int))g_00541d1c)(v2, p2, v7->f0, v7->f4);
    if (v8 > 0x60) {
        goto L00472735;
    }
L00472723:
    fn_004a9000(v5, this->f8c);
    goto L0047275d;
L00472735:
    if (v8 > 0x80) {
        goto L00472749;
    }
L0047273c:
    v9 = this->f8c;
    v10 = 0x64;
    goto L00472754;
L00472749:
    v9 = this->f8c;
    v10 = 0x3c;
L00472754:
    fn_004a9920(v5, v9, v2, p2, v10);
L0047275d:
    v11 = p1 + 1;
    p1 = v11;
    if (v11 < v1) {
        v3 = v11;
        goto L00472691;
    }
L00472772:
    return fn_005275f0();
}
