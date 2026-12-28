// 0x00444870 OPEN flags=/O2 size=1748
// OPEN: DIFFERENT size differs: the object's function "?fn_00444870@@YAPAUS3@@PAUS2@@HHHH@Z" is 1456 bytes, declared 1748; DISTANCE order=210 size=292 slots=0 regs_local=38 regs_eval=11 bytes=896
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CAtomServer { public: class CGraphicalObject * RegisterGraphicalObject(class CGraphicalObject *); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); unsigned short GetWordProperty(int, int); void SetProperty(int, unsigned char); void SetProperty(int, unsigned short); };
class __declspec(dllimport) CGraphicalObject { public: void SetProperties(class CDataObject *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[15]; int f3c; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); virtual void vf24(void); virtual void vf25(void); virtual int vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); int fn_00442860(int, int); };
struct S4 { int f0; int fn_00420e80(S3 *, int); int fn_00437cc0(S3 *, int); S3 *fn_00444580(int); int fn_00476070(S3 *, int, int); S5 *fn_0048a640(void); int fn_004ce9d0(S3 *, int, int); int fn_00515f60(S3 *, S4 *, S5 *); int fn_00520f80(int); };
struct S5 { int fn_0048a6b0(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[244]; int f3d0; };
extern int g_00541bf0;
extern int g_00541d30;
extern int g_00541d98;
extern int g_00542fc8;
extern int g_00572a70;
extern int g_00572a88;
extern int g_00572aa0;
extern int g_00572b00;
extern int g_005739f8;
extern int g_00573a30;
extern int g_00573ae8;
extern int g_00573be8;
extern int g_00573c10;
extern int g_00573c50;
extern int g_00573c68;
extern int g_00573cc8;
extern int g_00573d00;
extern int g_00573d80;
extern int g_00573e10;
extern int g_00574048;
extern int g_00574200;
extern int g_005746c8;
extern int g_005746e0;
extern int g_005746f8;
extern int g_00574768;
extern int g_00574808;
extern int g_00574820;
extern int g_00574928;
extern int g_00574940;
extern int g_00574970;
extern int g_00574ab0;
extern int g_00574b68;
extern int g_00574c18;
extern int g_00574c30;
extern int g_00574ce8;
extern int g_00574e18;
extern int g_00574ee8;
extern int g_00574f20;
extern int g_00574fa0;
extern int g_005752a8;
extern int g_005752f0;
extern int g_00575730;
extern int g_00575a50;
extern int g_00586258;
extern int g_00586270;
extern int g_005bf630;
extern int g_005bf690;
extern S6 *g_005d2fa0;
S3 *fn_00443ca0(S2 *, int, int, int);
S3 *fn_0046fcd0(S2 *, int, int, int, int);
S3 *fn_00477280(S2 *);
S3 *fn_005016b0(S2 *, int, int, int, int);
S3 *fn_005197f0(S2 *);
S4 *fn_005272b0(int);
int fn_005275de(void);
int __stdcall fn_005277a0(int);
int __stdcall fn_005277c4(int);
int __stdcall fn_0052799e(int, int);
extern "C" __declspec(dllimport) int _mbscmp(S2 *, int);

S3 *fn_00444870(S2 *p1, int p2, int p3, int p4, int p5)
{
    int v0;
    S3 *v2;
    int v6;
    int v7;
    int v8;
    int v9;
    S4 *v10;
    S3 *v11;
    int v12;
    int v13;
    S2 *v14;
    S2 *v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    S4 *v25;
    S4 *v26;
    int v27;
    S4 *v28;
    int v29;
    S4 *v30;
    int v31;
    S4 *v32;
    int v33;
    S4 *v34;
    S5 *v35;
    S4 *v36;
    int v37;
    S3 *v38;

    v0 = p1->f3c;
    if (v0 != -1) {
        fn_0052799e(((S1 *)((int *)g_005d2fa0->f3d0)[v0])->f8, p5);
    }
    switch ((int)((class CDataObject *)p1)->GetByteProperty(0, 0) & 0xff) {
    case 2:
        break;
    default:
        goto L004449ba;
    case 4:
        goto L0044498d;
    case 5:
    case 6:
        goto L00444973;
    }
    fn_005277c4((int)&g_00573c10);
    if (!(char)!_mbscmp(p1, (int)((class CDataObject *)p1)->GetStrProperty(0x38, 0))) {
        goto L00444932;
    }
    v2 = fn_005197f0(p1);
    p2 = p2;
    goto L0044494c;
L00444932:
    v2 = fn_005016b0(p1, p2, p3, p4, v6);
    p3 = p3;
    p4 = p4;
L0044494c:
    fn_005275de();
    return v2;
L00444973:
    v38 = fn_00477280(p1);
    p2 = p2;
    p3 = p3;
    goto L00444f18;
L0044498d:
    return fn_0046fcd0(p1, p2, p3, p4, 0);
L004449ba:
    v7 = (int)((class CDataObject *)p1)->GetWordProperty(0x1c, 0);
    v8 = v7 & 0xffff;
    if (v8 == 0x8b) {
        goto L00444f03;
    }
    if (v8 == 0x8c) {
        goto L00444f03;
    }
    if (v8 == 0x8d) {
        goto L00444f03;
    }
    if (v8 == 0x8e) {
        goto L00444f03;
    }
    if (v8 == 0x8f) {
        goto L00444f03;
    }
    if (v8 == 0x90) {
        goto L00444f03;
    }
    if (v8 == 0x91) {
        goto L00444f03;
    }
    if (v8 == 0x92) {
        goto L00444f03;
    }
    if (v8 == 0x93) {
        goto L00444f03;
    }
    v9 = (int)((class CDataObject *)p1)->GetStrProperty(0x38, 0);
    v10 = fn_005272b0(0x188);
    v6 = (int)v10;
    if (!v10) {
        goto L00444a65;
    }
    v11 = v10->fn_00444580(v9);
    goto L00444a67;
L00444a65:
    v11 = 0;
L00444a67:
    v11->vf26();
    ((class CGraphicalObject *)v11)->SetProperties((class CDataObject *)p1);
    (int)((class CAtomServer *)((int (*)(void))g_00541d30)())->RegisterGraphicalObject((class CGraphicalObject *)v11);
    ((class CDataObject *)p1)->SetProperty(0x29, (unsigned short)0xc0);
    v12 = (int)((class CDataObject *)p1)->GetByteProperty(0x13, 0);
    v13 = v12 & 0xff;
    v14 = p1;
    v15 = p1;
    p1 = (S2 *)((int)((class CDataObject *)p1)->GetByteProperty(0x12, 0) & 0xff);
    v6 = (int)((class CDataObject *)v14)->GetByteProperty(0x14, 0) & 0xff;
    v16 = (int)((class CDataObject *)v15)->GetByteProperty(0x15, 0);
    v17 = v6 + v13;
    v18 = v16 & 0xff;
    v19 = v17 + v17 + 0xc;
    v20 = v19 - (int)p1;
    v21 = v20 - v18;
    v22 = v21 / 6;
    if (v22 >= 1) {
        goto L00444b03;
    }
    v22 = 1;
    goto L00444b0d;
L00444b03:
    if (v22 <= 5) {
    } else {
        v22 = 5;
    }
L00444b0d:
    ((class CDataObject *)v15)->SetProperty(0x1d, (unsigned char)v22);
    v25 = fn_005272b0(0x1c);
    v6 = (int)v25;
    if (!v25) {
        goto L00444b47;
    }
    fn_005277a0(0xa);
    v25->f0 = (int)&g_00542fc8;
    goto L00444b49;
L00444b47:
    v25 = 0;
L00444b49:
    v26 = fn_005272b0(0x24);
    v6 = (int)v26;
    if (v26) {
        v27 = v26->fn_00420e80(v11, 0xc);
    } else {
        v27 = 0;
    }
    v25->fn_00520f80(v27);
    v28 = fn_005272b0(0x28);
    v6 = (int)v28;
    if (!v28) {
        goto L00444baa;
    }
    v29 = v28->fn_00437cc0(v11, 0xd);
    goto L00444bac;
L00444baa:
    v29 = 0;
L00444bac:
    v25->fn_00520f80(v29);
    v30 = fn_005272b0(0x3c);
    v6 = (int)v30;
    if (!v30) {
        goto L00444be3;
    }
    v31 = v30->fn_004ce9d0(v11, (int)&g_005bf630, 0x15);
    goto L00444be5;
L00444be3:
    v31 = 0;
L00444be5:
    v25->fn_00520f80(v31);
    v32 = fn_005272b0(0x20);
    v6 = (int)v32;
    if (!v32) {
        goto L00444c19;
    }
    v33 = v32->fn_00476070(v11, 0, 0x10);
    goto L00444c1b;
L00444c19:
    v33 = 0;
L00444c1b:
    v25->fn_00520f80(v33);
    v34 = fn_005272b0(8);
    v6 = (int)v34;
    if (!v34) {
        goto L00444c4c;
    }
    v35 = v34->fn_0048a640();
    goto L00444c4e;
L00444c4c:
    v35 = 0;
L00444c4e:
    v35->fn_0048a6b0(0xb, (int)&g_00574940);
    v35->fn_0048a6b0(0x15, (int)&g_00574200);
    v35->fn_0048a6b0(0xa, (int)&g_00574768);
    v35->fn_0048a6b0(0x34, (int)&g_00575a50);
    v35->fn_0048a6b0(0x11, (int)&g_00586258);
    v35->fn_0048a6b0(0x12, (int)&g_00586270);
    v35->fn_0048a6b0(0x35, (int)&g_00573d80);
    v35->fn_0048a6b0(0xd, (int)&g_00572b00);
    v35->fn_0048a6b0(0xe, (int)&g_00574c18);
    v35->fn_0048a6b0(0x5e, (int)&g_00575730);
    v35->fn_0048a6b0(6, (int)&g_00573ae8);
    v35->fn_0048a6b0(0x1f, (int)&g_00574048);
    v35->fn_0048a6b0(0x20, (int)&g_00574ab0);
    v35->fn_0048a6b0(0x21, (int)&g_00574f20);
    v35->fn_0048a6b0(0x36, (int)&g_00574ee8);
    v35->fn_0048a6b0(0x23, (int)&g_005746f8);
    v35->fn_0048a6b0(0x1d, (int)&g_00574808);
    v35->fn_0048a6b0(0x3e, (int)&g_00572aa0);
    v35->fn_0048a6b0(0x1e, (int)&g_00574b68);
    v35->fn_0048a6b0(0x45, (int)&g_005752f0);
    v35->fn_0048a6b0(0x37, (int)&g_00573d00);
    v35->fn_0048a6b0(0x33, (int)&g_00573be8);
    v35->fn_0048a6b0(0x47, (int)&g_00573c50);
    v35->fn_0048a6b0(0x48, (int)&g_00573c68);
    v35->fn_0048a6b0(1, (int)&g_00572a70);
    v35->fn_0048a6b0(0x54, (int)&g_00572a88);
    v35->fn_0048a6b0(0x28, (int)&g_00574e18);
    v35->fn_0048a6b0(0x4c, (int)&g_00574fa0);
    v35->fn_0048a6b0(0x32, (int)&g_005bf690);
    v35->fn_0048a6b0(0x4d, (int)&g_00574ce8);
    v35->fn_0048a6b0(9, (int)&g_00573cc8);
    v35->fn_0048a6b0(0x49, (int)&g_005746c8);
    v35->fn_0048a6b0(0xf, (int)&g_00574c30);
    v35->fn_0048a6b0(0x4f, (int)&g_005746e0);
    v35->fn_0048a6b0(0x42, (int)&g_00573e10);
    v35->fn_0048a6b0(0x55, (int)&g_00574820);
    v35->fn_0048a6b0(3, (int)&g_00573a30);
    v35->fn_0048a6b0(2, (int)&g_005739f8);
    v35->fn_0048a6b0(0x5c, (int)&g_005752a8);
    v35->fn_0048a6b0(0xc, (int)&g_00574970);
    v35->fn_0048a6b0(0x52, (int)&g_00574928);
    v36 = fn_005272b0(0x28);
    v6 = (int)v36;
    if (v36) {
        v37 = v36->fn_00515f60(v11, v25, v35);
    } else {
        v37 = 0;
    }
    v11->fn_00442860(v37, 1);
    v11->vf33(p4);
    ((int (__stdcall *)(int, int))g_00541bf0)(p2, p3);
    v11->vf23();
    return v11;
L00444f03:
    v38 = fn_00443ca0(p1, p2, p3, p4);
    p4 = p4;
L00444f18:
    return v38;
}
