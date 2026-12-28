// 0x0040a9d0 OPEN flags=/O2 /GX size=3224
// OPEN: DIFFERENT size differs: the object's function "?fn_0040a9d0@S1@@QAEXXZ" is 2560 bytes, declared 3224; DISTANCE order=931 size=664 slots=1 regs_local=24 regs_eval=52 bytes=1915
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
typedef struct S14 S14;
typedef struct S15 S15;
class CDataObject;
class CGraphicalObject;
class CSprite;
struct tagPOINT;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
class __declspec(dllimport) CSprite { public: void GetPosition(struct tagPOINT *); };
struct S1 { int unk0; S2 *f4; S15 *f8; S5 *fc; int unk10; int unk14; S2 *f18; int f1c; int f20; int f24; void fn_0040a9d0(void); int fn_0040c3c0(void); };
struct S2 { int fn_00525000(void); };
struct S3 { S5 *fn_0040c650(S2 *, S2 *, int, int); S5 *fn_00417620(S2 *, S2 *, int); };
struct S4 { int unk0[114]; int f1c8; int fn_00508620(S2 *); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S6 { S2 *f0; };
struct S7 { int f0; int unk4; };
struct S8 { int f0; int unk4; };
struct S9 { int f0; int unk4; };
struct S10 { int f0; int unk4; };
struct S11 { int f0; int unk4; };
struct S12 { int f0; int unk4[114]; int f1cc; int unk1d0; int f1d4; int fn_004af780(void); int fn_004b05e0(S2 *); int fn_004b0aa0(void); int fn_004b0b30(void); int fn_004b0d00(S2 *); int fn_004b1940(void); int fn_004b1a00(void); int fn_004b1d10(void); };
struct S13 { int fn_00512a40(S3 *, int, int, int, int, int); };
struct S14 { int fn_0051ace0(int, int); };
struct S15 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541ed0;
extern int g_005c8b00;
extern S4 *g_005d2fa0;
extern S13 *g_005d2fe0;
extern S14 *g_005d313c;
int fn_004029e0(S3 *, S6 *);
int fn_004330f0(S3 *);
int fn_004a9190(S2 *, S2 *, int);
int fn_004a9560(S2 *, int, int, int);
int fn_004a9620(S2 *, int);
int fn_004a96c0(S2 *, int);
int fn_004a9820(S2 *, S2 *, int);
int __stdcall fn_00503db0(int);
int fn_00503e30(void);
int __stdcall fn_005092d0(int, int);
S3 *fn_005272b0(int);

void S1::fn_0040a9d0(void)
{
    S2 *v0;
    S3 *v1;
    S3 *v2;
    int v3;
    int v4;
    int v5;
    S4 *v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    S3 *v16;
    S5 *v17;
    int v18;
    S3 *v19;
    S5 *v20;
    int v21;
    int v22;
    int v23;
    int v24;
    S3 *v25;
    S5 *v26;
    S3 *v27;
    S5 *v28;
    int v29;
    int v30;
    S3 *v31;
    S5 *v32;
    int v33;
    S3 *v34;
    S5 *v35;
    int v36;
    int v37;
    int v38;
    int v39;
    S3 *v40;
    int v41;
    S3 *v42;
    int v43;
    int v44;
    S3 *v45;
    S5 *v46;
    S3 *v47;
    S5 *v48;
    int v49;
    int v50;
    int v51;
    S3 *v52;
    int v53;
    S3 *v54;
    S3 *v55;
    int v56;
    S5 *v57;
    S3 *v58;
    S5 *v59;
    int v60;
    int v61;
    int v62;
    int v63;
    int v64;
    S3 *v65;
    S5 *v66;
    S3 *v67;
    S5 *v68;
    int v69;
    S3 *v70;
    S5 *v71;
    S6 loc516;
    S7 loc512;
    S8 loc504;
    S9 loc496;
    S10 loc488;
    S11 loc480;
    S12 loc472;

L0040a9d0:
    v0 = this->f4;
    loc516.f0 = v0;
    v1 = (S3 *)(int)((class CGraphicalObject *)v0)->GetProperties();
    v2 = (S3 *)(int)((class CGraphicalObject *)this->f18)->GetProperties();
    if (!v2) {
        goto L0040b5bc;
    }
L0040aa13:
    v3 = (int)((class CDataObject *)v2)->GetByteProperty(0, 0);
    v4 = v3 & 0xff;
    if (!v4) {
        goto L0040aa47;
    }
L0040aa2a:
    if (v4 == 1) {
        goto L0040aa47;
    }
L0040aa2f:
    if (v4 == 2) {
        goto L0040aa47;
    }
L0040aa34:
    if (v4 == 5) {
        goto L0040aa47;
    }
L0040aa39:
    if (v4 == 6) {
        goto L0040aa47;
    }
L0040aa3e:
    if (v4 != 7) {
        goto L0040b5bc;
    }
L0040aa47:
    if ((int)((class CDataObject *)v2)->GetByteProperty(0x18, 0) != 0) {
        goto L0040b5bc;
    }
L0040aa57:
    if ((int)((class CDataObject *)v2)->GetByteProperty(0x40, 0) != 0) {
        goto L0040b5bc;
    }
L0040aa67:
    if ((int)((class CDataObject *)v2)->GetByteProperty(0x41, 0) != 0) {
        goto L0040b5bc;
    }
L0040aa77:
    if (v4 != 0) {
        goto L0040aa95;
    }
L0040aa7b:
    if ((int)((class CDataObject *)v2)->GetByteProperty(0x3c, v4) != 0) {
        goto L0040aa95;
    }
L0040aa86:
    fn_00503db0(6);
    goto L0040b5c4;
L0040aa95:
    if (!loc516.f0->fn_00525000()) {
        v5 = 0;
        goto L0040aaa9;
    }
L0040aaa4:
    v5 = 1;
L0040aaa9:
    if ((int)((class CDataObject *)v2)->GetByteProperty(0x16, 0) == 1) {
        goto L0040b572;
    }
L0040aab9:
    if ((int)((class CDataObject *)v2)->GetByteProperty(0x17, 0) == 1) {
        goto L0040b572;
    }
L0040aac9:
    if ((int)((class CDataObject *)v2)->GetByteProperty(0x43, 0) == 1) {
        goto L0040b572;
    }
L0040aad9:
    if (v5 != 0) {
        goto L0040b572;
    }
L0040aae1:
    v6 = g_005d2fa0;
    if (v6->f1c8 != 0) {
        goto L0040ab88;
    }
L0040aaf5:
    if (!v6->fn_00508620(this->f18)) {
        goto L0040ab88;
    }
L0040ab06:
    if (this->f24 != 0) {
        goto L0040ab88;
    }
L0040ab0d:
    this->f24 = 1;
    if (!this) {
        goto L0040ab1d;
    }
L0040ab18:
    v7 = (int)this + 0x14;
    goto L0040ab1f;
L0040ab1d:
    v7 = 0;
L0040ab1f:
    this->f20 = g_005d313c->fn_0051ace0(v7, 0xfa0);
    v8 = (int)((class CDataObject *)v1)->GetWordProperty(0x1c, 0);
    v9 = v8 & 0xffff;
    if (v9 <= 0xc) {
        v10 = v9;
        goto L0040ab50;
    }
L0040ab4d:
    v10 = v9 - 0xc;
L0040ab50:
    v11 = v10 * 5;
    v12 = v11 << 5;
    v13 = *(int *)((int)&g_005c8b00 + v12);
    if (v13 == -1) {
        goto L0040ab76;
    }
L0040ab61:
    g_005d2fe0->fn_00512a40(v1, v13, 1, 0, 0, 0);
L0040ab76:
    ((class CSprite *)this->f18)->GetPosition((struct tagPOINT *)((int)this + 0x28));
    goto L0040b5d5;
L0040ab88:
    v14 = (int)((class CDataObject *)v2)->GetByteProperty(0, 0);
    v15 = v14 & 0xff;
    if ((unsigned int)v15 > 7) {
        goto L0040b568;
    }
L0040ab9e:
    switch (v15) {
    case 0:
    case 1:
        goto L0040aba5;
    case 2:
    case 6:
        goto L0040ae19;
    case 3:
    case 4:
        goto L0040b568;
    case 5:
        goto L0040b21b;
    case 7:
        goto L0040b088;
    }
L0040aba5:
    if (!fn_004029e0(v2, &loc516)) {
        goto L0040acdf;
    }
L0040abbb:
    this->f1c = 1;
    (&loc472)->fn_004b1940();
    loc472.f1d4 = 1;
    v50 = (&loc472)->fn_004b0d00(this->f18);
    if ((unsigned int)v50 > 4) {
        goto L0040b3b7;
    }
L0040abe9:
    switch (v50) {
    case 0:
        v62 = 1;
        goto L0040ae68;
    case 1:
        v61 = 1;
        goto L0040ae88;
    case 2:
        goto L0040abf0;
    case 3:
        goto L0040ac60;
    case 4:
        goto L0040aca8;
    }
L0040abf0:
    v58 = fn_005272b0(0x24);
    v1 = v58;
    if (!v58) {
        goto L0040ac1c;
    }
L0040ac0a:
    v59 = v58->fn_00417620(this->f4, this->f18, 0);
    goto L0040ac1e;
L0040ac1c:
    v59 = 0;
L0040ac1e:
    this->fc = v59;
    if (!this) {
        goto L0040ac32;
    }
L0040ac2d:
    v60 = (int)this + 0x14;
    goto L0040ac34;
L0040ac32:
    v60 = 0;
L0040ac34:
    this->f20 = g_005d313c->fn_0051ace0(v60, 0x1388);
    this->fc->vf5();
    goto L0040b5d5;
L0040ac60:
    fn_004a9620(this->f18, 0xd1);
    v53 = fn_004330f0((S3 *)(int)((class CGraphicalObject *)this->f18)->GetProperties());
    v54 = fn_005272b0(0x30);
    v1 = v54;
    if (!v54) {
        goto L0040b3b2;
    }
L0040aca3:
    v55 = v54;
    v56 = v53;
    goto L0040af20;
L0040aca8:
    v51 = fn_004330f0((S3 *)(int)((class CGraphicalObject *)this->f18)->GetProperties());
    v52 = fn_005272b0(0x30);
    v1 = v52;
    if (!v52) {
        goto L0040b3b2;
    }
L0040acda:
    v55 = v52;
    v56 = v51;
    goto L0040af20;
L0040acdf:
    this->f1c = 0;
    (&loc472)->fn_004b1a00();
    v63 = (&loc472)->fn_004b0d00(this->f18);
    if ((unsigned int)v63 > 3) {
        goto L0040b3b7;
    }
L0040ad0c:
    switch (v63) {
    case 0:
        goto L0040b25c;
    case 1:
        goto L0040ad13;
    case 2:
        goto L0040ad83;
    case 3:
        goto L0040adbc;
    }
L0040ad13:
    v67 = fn_005272b0(0x24);
    v1 = v67;
    if (!v67) {
        goto L0040ad3f;
    }
L0040ad2d:
    v68 = v67->fn_00417620(this->f4, this->f18, 0);
    goto L0040ad41;
L0040ad3f:
    v68 = 0;
L0040ad41:
    this->fc = v68;
    if (!this) {
        goto L0040ad55;
    }
L0040ad50:
    v69 = (int)this + 0x14;
    goto L0040ad57;
L0040ad55:
    v69 = 0;
L0040ad57:
    this->f20 = g_005d313c->fn_0051ace0(v69, 0x1388);
    this->fc->vf5();
    goto L0040b5d5;
L0040ad83:
    fn_004a96c0(this->f18, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc496, 1, 0xd1, 0));
    this->f8->f14 = 1;
    this->fn_0040c3c0();
    goto L0040b5d5;
L0040adbc:
    v64 = fn_004330f0((S3 *)(int)((class CGraphicalObject *)this->f18)->GetProperties());
    v65 = fn_005272b0(0x30);
    v1 = v65;
    if (!v65) {
        goto L0040b3b2;
    }
L0040adee:
    v66 = v65->fn_0040c650(this->f4, this->f18, 0, v64);
    this->fc = v66;
    v66->vf5();
    goto L0040b5d5;
L0040ae19:
    if (!fn_004029e0(v2, &loc516)) {
        goto L0040af4b;
    }
L0040ae2f:
    this->f1c = 1;
    (&loc472)->fn_004b0aa0();
    v38 = (&loc472)->fn_004b0d00(this->f18);
    if ((unsigned int)v38 > 3) {
        goto L0040b3b7;
    }
L0040ae61:
    switch (v38) {
    case 0:
        v62 = 1;
        goto L0040ae68;
    case 1:
        v61 = 1;
        goto L0040ae88;
    case 2:
        goto L0040aea9;
    case 3:
        goto L0040aeee;
    }
L0040ae68:
    fn_004a9820(this->f18, this->f4, 0xd1);
    this->f8->f14 = v62;
    goto L0040b5d5;
L0040ae88:
    fn_004a9190(this->f18, loc516.f0, 0xd1);
    this->f8->f14 = v61;
    goto L0040b5d5;
L0040aea9:
    fn_004a9620(this->f18, 0xd1);
    v41 = fn_004330f0((S3 *)(int)((class CGraphicalObject *)this->f18)->GetProperties());
    v42 = fn_005272b0(0x30);
    v1 = v42;
    if (!v42) {
        goto L0040b3b2;
    }
L0040aeec:
    v55 = v42;
    v56 = v41;
    goto L0040af20;
L0040aeee:
    v39 = fn_004330f0((S3 *)(int)((class CGraphicalObject *)this->f18)->GetProperties());
    v40 = fn_005272b0(0x30);
    v1 = v40;
    if (!v40) {
        goto L0040b3b2;
    }
    v55 = v40;
    v56 = v39;
L0040af20:
    v57 = v55->fn_0040c650(this->f4, this->f18, 0, v56);
    this->fc = v57;
    v57->vf5();
    goto L0040b5d5;
L0040af4b:
    this->f1c = 0;
    (&loc472)->fn_004b0b30();
    loc472.f1d4 = 0xb;
    v43 = (&loc472)->fn_004b0d00(this->f18);
    if ((unsigned int)v43 > 3) {
        goto L0040b3b7;
    }
L0040af79:
    switch (v43) {
    case 0:
        goto L0040b25c;
    case 1:
        goto L0040af80;
    case 2:
        goto L0040aff0;
    case 3:
        goto L0040b02a;
    }
L0040af80:
    v47 = fn_005272b0(0x24);
    v1 = v47;
    if (!v47) {
        goto L0040afad;
    }
L0040af9a:
    v48 = v47->fn_00417620(this->f4, this->f18, 0);
    goto L0040afaf;
L0040afad:
    v48 = 0;
L0040afaf:
    // STAND-IN: unknown type, value read or written at +0x1d4, the structure is unknown
    *(char *)((char *)&loc472 + 468) = 0xb;
    this->fc = v48;
    if (!this) {
        goto L0040afc2;
    }
L0040afbd:
    v49 = (int)this + 0x14;
    goto L0040afc4;
L0040afc2:
    v49 = 0;
L0040afc4:
    this->f20 = g_005d313c->fn_0051ace0(v49, 0x1388);
    this->fc->vf5();
    goto L0040b5d5;
L0040aff0:
    fn_004a96c0(this->f18, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc512, 1, 0xd1, 0));
    this->fn_0040c3c0();
    this->f8->f14 = 1;
    goto L0040b5d5;
L0040b02a:
    v44 = fn_004330f0((S3 *)(int)((class CGraphicalObject *)this->f18)->GetProperties());
    v45 = fn_005272b0(0x30);
    v1 = v45;
    if (!v45) {
        goto L0040b3b2;
    }
L0040b05c:
    v46 = v45->fn_0040c650(this->f4, this->f18, 0, v44);
    this->fc = v46;
    v46->vf5();
    goto L0040b5d5;
L0040b088:
    (&loc472)->fn_004af780();
    loc472.f1d4 = 0xe;
    switch ((&loc472)->fn_004b05e0(this->f18)) {
    case 2:
        goto L0040b0bd;
    case 1:
        goto L0040b128;
    case 0:
        goto L0040b1d0;
    default:
        goto L0040b3b7;
    }
L0040b0bd:
    v22 = fn_005092d0(4, (int)((class CDataObject *)v2)->GetWordProperty(0x1c, 0) & 0xffff);
    if (!v22) {
        goto L0040b0f5;
    }
L0040b0e0:
    g_005d2fe0->fn_00512a40(v2, v22, 1, 0, 1, 0);
L0040b0f5:
    fn_004a96c0(this->f18, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc480, 1, 0xd1, 0));
    this->f8->f14 = 1;
    goto L0040b5d5;
L0040b128:
    v18 = fn_005092d0(4, (int)((class CDataObject *)v2)->GetWordProperty(0x1c, 0) & 0xffff);
    if (!v18) {
        goto L0040b160;
    }
L0040b14b:
    g_005d2fe0->fn_00512a40(v2, v18, 1, 0, 1, 0);
L0040b160:
    v19 = fn_005272b0(0x24);
    v1 = v19;
    if (!v19) {
        goto L0040b18d;
    }
L0040b17a:
    v20 = v19->fn_00417620(this->f4, this->f18, 0);
    goto L0040b18f;
L0040b18d:
    v20 = 0;
L0040b18f:
    // STAND-IN: unknown type, value read or written at +0x1d4, the structure is unknown
    *(char *)((char *)&loc472 + 468) = 0xe;
    this->fc = v20;
    if (!this) {
        goto L0040b1a2;
    }
L0040b19d:
    v21 = (int)this + 0x14;
    goto L0040b1a4;
L0040b1a2:
    v21 = 0;
L0040b1a4:
    this->f20 = g_005d313c->fn_0051ace0(v21, 0x1388);
    this->fc->vf5();
    goto L0040b5d5;
L0040b1d0:
    v16 = fn_005272b0(0x30);
    v1 = v16;
    if (!v16) {
        goto L0040b3b2;
    }
L0040b1ee:
    v17 = v16->fn_0040c650(this->f4, this->f18, 0, 0);
    this->fc = v17;
    v17->vf5();
    goto L0040b5d5;
L0040b21b:
    if (!(int)((class CDataObject *)v2)->GetByteProperty(0x32, 0)) {
        goto L0040b3cf;
    }
L0040b22a:
    (&loc472)->fn_004b1d10();
    loc472.f1d4 = 0x11;
    v23 = (&loc472)->fn_004b0d00(this->f18);
    if ((unsigned int)v23 > 4) {
        goto L0040b3b7;
    }
L0040b255:
    switch (v23) {
    case 0:
        goto L0040b25c;
    case 1:
        goto L0040b2ba;
    case 2:
        goto L0040b280;
    case 3:
        goto L0040b32a;
    case 4:
        goto L0040b358;
    }
L0040b25c:
    fn_004a9820(this->f18, this->f4, 0xd1);
    this->f8->f14 = 1;
    goto L0040b5d5;
L0040b280:
    fn_004a96c0(this->f18, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc504, 1, 0xd1, 0));
    this->f8->f14 = 1;
    this->fn_0040c3c0();
    goto L0040b5d5;
L0040b2ba:
    v27 = fn_005272b0(0x24);
    v1 = v27;
    if (!v27) {
        goto L0040b2e7;
    }
L0040b2d4:
    v28 = v27->fn_00417620(this->f4, this->f18, 0);
    goto L0040b2e9;
L0040b2e7:
    v28 = 0;
L0040b2e9:
    // STAND-IN: unknown type, value read or written at +0x1d4, the structure is unknown
    *(char *)((char *)&loc472 + 468) = 0x11;
    this->fc = v28;
    if (!this) {
        goto L0040b2fc;
    }
L0040b2f7:
    v29 = (int)this + 0x14;
    goto L0040b2fe;
L0040b2fc:
    v29 = 0;
L0040b2fe:
    this->f20 = g_005d313c->fn_0051ace0(v29, 0x1388);
    this->fc->vf5();
    goto L0040b5d5;
L0040b32a:
    fn_004a9560(this->f18, 0x7530, 1, 0xd1);
    this->f8->f14 = 1;
    this->fn_0040c3c0();
    goto L0040b5d5;
L0040b358:
    v24 = fn_004330f0((S3 *)(int)((class CGraphicalObject *)this->f18)->GetProperties());
    v25 = fn_005272b0(0x30);
    v1 = v25;
    if (!v25) {
        goto L0040b3b2;
    }
L0040b386:
    v26 = v25->fn_0040c650(this->f4, this->f18, 0, v24);
    this->fc = v26;
    v26->vf5();
    goto L0040b5d5;
L0040b3b2:
    this->fc = 0;
L0040b3b7:
    this->fc->vf5();
    goto L0040b5d5;
L0040b3cf:
    (&loc472)->fn_004af780();
    loc472.f1d4 = 0x14;
    switch ((&loc472)->fn_004b05e0(this->f18)) {
    case 2:
        goto L0040b404;
    case 1:
        goto L0040b46f;
    case 0:
        goto L0040b501;
    default:
        goto L0040b555;
    }
L0040b404:
    v37 = fn_005092d0(4, (int)((class CDataObject *)v2)->GetWordProperty(0x1c, 0) & 0xffff);
    if (!v37) {
        goto L0040b43c;
    }
L0040b427:
    g_005d2fe0->fn_00512a40(v2, v37, 1, 0, 1, 0);
L0040b43c:
    fn_004a96c0(this->f18, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc488, 1, 0xd1, 0));
    this->f8->f14 = 1;
    goto L0040b5d5;
L0040b46f:
    v33 = fn_005092d0(4, (int)((class CDataObject *)v2)->GetWordProperty(0x1c, 0) & 0xffff);
    if (!v33) {
        goto L0040b4a7;
    }
L0040b492:
    g_005d2fe0->fn_00512a40(v2, v33, 1, 0, 1, 0);
L0040b4a7:
    v34 = fn_005272b0(0x24);
    v1 = v34;
    if (!v34) {
        goto L0040b4d4;
    }
L0040b4c1:
    v35 = v34->fn_00417620(this->f4, this->f18, 0);
    goto L0040b4d6;
L0040b4d4:
    v35 = 0;
L0040b4d6:
    // STAND-IN: unknown type, value read or written at +0x1d4, the structure is unknown
    *(char *)((char *)&loc472 + 468) = 0x14;
    this->fc = v35;
    if (!this) {
        goto L0040b4e9;
    }
L0040b4e4:
    v36 = (int)this + 0x14;
    goto L0040b4eb;
L0040b4e9:
    v36 = 0;
L0040b4eb:
    this->f20 = g_005d313c->fn_0051ace0(v36, 0x1388);
    goto L0040b555;
L0040b501:
    v30 = fn_005092d0(3, (int)((class CDataObject *)v2)->GetWordProperty(0x1c, 0) & 0xffff);
    v31 = fn_005272b0(0x30);
    v1 = v31;
    if (!v31) {
        goto L0040b550;
    }
L0040b53c:
    v32 = v31->fn_0040c650(this->f4, this->f18, 0, v30);
    goto L0040b552;
L0040b550:
    v32 = 0;
L0040b552:
    this->fc = v32;
L0040b555:
    loc472.f0 = (int)&g_00541ed0;
L0040b568:
    this->fc->vf5();
    goto L0040b5d5;
L0040b572:
    v70 = fn_005272b0(0x30);
    v1 = v70;
    if (!v70) {
        goto L0040b5a3;
    }
L0040b58f:
    v71 = v70->fn_0040c650(this->f4, this->f18, v5, 0);
    goto L0040b5a5;
L0040b5a3:
    v71 = 0;
L0040b5a5:
    this->fc = v71;
    v71->vf5();
    goto L0040b5d5;
L0040b5bc:
    fn_00503e30();
L0040b5c4:
    this->f8->f14 = 1;
    this->f8->f18 = 1;
L0040b5d5:
    return;
}
