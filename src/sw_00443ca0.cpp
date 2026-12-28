// 0x00443ca0 OPEN flags=/O2 size=1197
// OPEN: DIFFERENT size differs: the object's function "?fn_00443ca0@@YAXPAUS1@@@Z" is 1056 bytes, declared 1197; DISTANCE order=53 size=141 slots=0 regs_local=40 regs_eval=4 bytes=618
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CAtomServer { public: class CGraphicalObject * RegisterGraphicalObject(class CGraphicalObject *); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); void SetProperty(int, unsigned char); void SetProperty(int, unsigned short); };
class __declspec(dllimport) CGraphicalObject { public: void SetProperties(class CDataObject *); };
struct S1 { int f0; int fn_00420e80(S2 *, int); S2 *fn_00443a60(int); int fn_00476070(S2 *, int, int); S3 *fn_0048a640(void); int fn_004ce9d0(S2 *, int, int); int fn_00515f60(S2 *, S1 *, S3 *); int fn_00520f80(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); virtual void vf24(void); virtual void vf25(void); virtual int vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); int fn_00442860(int, int); };
struct S3 { int fn_0048a6b0(int, int); };
extern int g_00541bf0;
extern int g_00541d30;
extern int g_00541d98;
extern int g_00542fc8;
extern int g_00572a70;
extern int g_00572a88;
extern int g_00572aa0;
extern int g_00572b00;
extern int g_00573ae8;
extern int g_00573be8;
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
extern int g_00574958;
extern int g_00574ab0;
extern int g_00574b68;
extern int g_00574c18;
extern int g_00574c30;
extern int g_00574ce8;
extern int g_00574e18;
extern int g_00574ee8;
extern int g_00574f68;
extern int g_00574fa0;
extern int g_005752a8;
extern int g_005752f0;
extern int g_00575730;
extern int g_00575a50;
extern int g_00586258;
extern int g_00586270;
extern int g_005bf630;
extern int g_005bf690;
S1 *fn_005272b0(int);
int __stdcall fn_005277a0(int);

void fn_00443ca0(S1 *p1)
{
    int v0;
    S1 *v1;
    S1 *v2;
    S2 *v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    S1 *v16;
    S1 *v18;
    int v19;
    S1 *v20;
    int v21;
    S1 *v22;
    int v23;
    S1 *v24;
    S3 *v25;
    S1 *v26;
    int v27;
    int v28;
    int v29;
    int v30;

    v0 = (int)((class CDataObject *)p1)->GetStrProperty(0x38, 0);
    v1 = fn_005272b0(0x184);
    v2 = p1;
    p1 = v1;
    if (v1) {
        v3 = v1->fn_00443a60(v0);
    } else {
        v3 = 0;
    }
    v3->vf26();
    ((class CGraphicalObject *)v3)->SetProperties((class CDataObject *)v2);
    (int)((class CAtomServer *)((int (*)(void))g_00541d30)())->RegisterGraphicalObject((class CGraphicalObject *)v3);
    ((class CDataObject *)v2)->SetProperty(0x29, (unsigned short)0xc0);
    v4 = (int)((class CDataObject *)v2)->GetByteProperty(0x13, 0);
    v5 = v4 & 0xff;
    v6 = (int)((class CDataObject *)v2)->GetByteProperty(0x12, 0);
    v7 = v6 & 0xff;
    p1 = (S1 *)((int)((class CDataObject *)v2)->GetByteProperty(0x14, 0) & 0xff);
    v8 = (int)((class CDataObject *)v2)->GetByteProperty(0x15, 0);
    v9 = (int)p1 + v5;
    v10 = v8 & 0xff;
    v11 = v9 + v9 + 0xc;
    v12 = v11 - v7;
    v13 = v12 - v10;
    v14 = v13 / 6;
    if (v14 < 1) {
        v14 = 1;
    } else if (v14 <= 5) {
    } else {
        v14 = 5;
    }
    ((class CDataObject *)v2)->SetProperty(0x1d, (unsigned char)v14);
    v16 = fn_005272b0(0x1c);
    p1 = v16;
    if (v16) {
        fn_005277a0(0xa);
        v16->f0 = (int)&g_00542fc8;
    } else {
        v16 = 0;
    }
    v18 = fn_005272b0(0x24);
    p1 = v18;
    if (v18) {
        v19 = v18->fn_00420e80(v3, 0xc);
    } else {
        v19 = 0;
    }
    v16->fn_00520f80(v19);
    v20 = fn_005272b0(0x3c);
    p1 = v20;
    if (v20) {
        v21 = v20->fn_004ce9d0(v3, (int)&g_005bf630, 0x15);
    } else {
        v21 = 0;
    }
    v16->fn_00520f80(v21);
    v22 = fn_005272b0(0x20);
    p1 = v22;
    if (v22) {
        v23 = v22->fn_00476070(v3, 0, 0x10);
    } else {
        v23 = 0;
    }
    v16->fn_00520f80(v23);
    v24 = fn_005272b0(8);
    p1 = v24;
    if (v24) {
        v25 = v24->fn_0048a640();
    } else {
        v25 = 0;
    }
    v25->fn_0048a6b0(0xb, (int)&g_00574940);
    v25->fn_0048a6b0(0x5d, (int)&g_00574958);
    v25->fn_0048a6b0(0x15, (int)&g_00574200);
    v25->fn_0048a6b0(0xa, (int)&g_00574768);
    v25->fn_0048a6b0(0x34, (int)&g_00575a50);
    v25->fn_0048a6b0(0x11, (int)&g_00586258);
    v25->fn_0048a6b0(0x12, (int)&g_00586270);
    v25->fn_0048a6b0(0x35, (int)&g_00573d80);
    v25->fn_0048a6b0(0xd, (int)&g_00572b00);
    v25->fn_0048a6b0(0xe, (int)&g_00574c18);
    v25->fn_0048a6b0(0x5e, (int)&g_00575730);
    v25->fn_0048a6b0(6, (int)&g_00573ae8);
    v25->fn_0048a6b0(0x1f, (int)&g_00574048);
    v25->fn_0048a6b0(0x20, (int)&g_00574ab0);
    v25->fn_0048a6b0(0x36, (int)&g_00574ee8);
    v25->fn_0048a6b0(0x22, (int)&g_00574f68);
    v25->fn_0048a6b0(0x23, (int)&g_005746f8);
    v25->fn_0048a6b0(0x1d, (int)&g_00574808);
    v25->fn_0048a6b0(0x3e, (int)&g_00572aa0);
    v25->fn_0048a6b0(0x1e, (int)&g_00574b68);
    v25->fn_0048a6b0(0x45, (int)&g_005752f0);
    v25->fn_0048a6b0(0x37, (int)&g_00573d00);
    v25->fn_0048a6b0(0x33, (int)&g_00573be8);
    v25->fn_0048a6b0(0x47, (int)&g_00573c50);
    v25->fn_0048a6b0(0x48, (int)&g_00573c68);
    v25->fn_0048a6b0(1, (int)&g_00572a70);
    v25->fn_0048a6b0(0x54, (int)&g_00572a88);
    v25->fn_0048a6b0(0x28, (int)&g_00574e18);
    v25->fn_0048a6b0(0x4c, (int)&g_00574fa0);
    v25->fn_0048a6b0(0x32, (int)&g_005bf690);
    v25->fn_0048a6b0(0x4d, (int)&g_00574ce8);
    v25->fn_0048a6b0(9, (int)&g_00573cc8);
    v25->fn_0048a6b0(0x49, (int)&g_005746c8);
    v25->fn_0048a6b0(0xf, (int)&g_00574c30);
    v25->fn_0048a6b0(0x4f, (int)&g_005746e0);
    v25->fn_0048a6b0(0x42, (int)&g_00573e10);
    v25->fn_0048a6b0(0x55, (int)&g_00574820);
    v25->fn_0048a6b0(0x5c, (int)&g_005752a8);
    v25->fn_0048a6b0(0x52, (int)&g_00574928);
    v26 = fn_005272b0(0x28);
    p1 = v26;
    if (v26) {
        v27 = v26->fn_00515f60(v3, v16, v25);
    } else {
        v27 = 0;
    }
    v3->fn_00442860(v27, 1);
    v3->vf33(v28);
    ((int (__stdcall *)(int, int))g_00541bf0)(v30, v29);
    v3->vf23();
}
