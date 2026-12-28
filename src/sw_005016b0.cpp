// 0x005016b0 OPEN flags=/O2 size=1521
// OPEN: DIFFERENT size differs: the object's function "?fn_005016b0@@YAPAUS2@@PAUS1@@@Z" is 1344 bytes, declared 1521; DISTANCE order=117 size=177 slots=0 regs_local=36 regs_eval=0 bytes=781
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CAtomServer { public: class CGraphicalObject * RegisterGraphicalObject(class CGraphicalObject *); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); void SetProperty(int, unsigned char); void SetProperty(int, unsigned short); };
class __declspec(dllimport) CGraphicalObject { public: void SetProperties(class CDataObject *); };
struct S1 { int f0; int fn_00431a50(S2 *, int, int); int fn_00437cc0(S2 *, int); int fn_00474140(S2 *, int, int); int fn_00474750(S2 *, int, int); S3 *fn_0048a640(void); int fn_004ce9d0(S2 *, int, int); S2 *fn_00500eb0(int); int fn_00515f60(S2 *, S1 *, S3 *); int fn_00520f80(int); int fn_005277a0(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); virtual void vf24(void); virtual void vf25(void); virtual int vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); int unk4[69]; int f118; int fn_00442860(int, int); };
struct S3 { int fn_0048a6b0(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int f0; int f4; int f8; int unkc; int unk10; int fn_005275de(void); int fn_00527776(void); int fn_005277dc(void); };
extern int g_00541bf0;
extern int g_00541d30;
extern int g_00541d98;
extern int g_00542fc8;
extern int g_00572a70;
extern int g_00572aa0;
extern int g_00572b00;
extern int g_00572bd0;
extern int g_00573a30;
extern int g_00573ae8;
extern int g_00573be8;
extern int g_00573c50;
extern int g_00573c68;
extern int g_00573cc8;
extern int g_00573d00;
extern int g_00573d48;
extern int g_00573d80;
extern int g_00573de0;
extern int g_00573e10;
extern int g_00574048;
extern int g_00574140;
extern int g_00574200;
extern int g_005746e0;
extern int g_00574768;
extern int g_005747a0;
extern int g_005747b8;
extern int g_00574808;
extern int g_00574820;
extern int g_00574928;
extern int g_00574940;
extern int g_00574958;
extern int g_00574ab0;
extern int g_00574b50;
extern int g_00574b68;
extern int g_00574c18;
extern int g_00574c30;
extern int g_00574ce8;
extern int g_00574e18;
extern int g_00574e50;
extern int g_00574e68;
extern int g_00574ee8;
extern int g_00574f20;
extern int g_00574f68;
extern int g_00574fa0;
extern int g_00575050;
extern int g_00575270;
extern int g_005752a8;
extern int g_005752f0;
extern int g_00575730;
extern int g_00575a50;
extern int g_00586258;
extern int g_00586270;
extern int g_005bf618;
extern int g_005bf690;
extern int g_005d08e8;
extern int g_005d0900;
S1 *fn_005272b0(int);
int __stdcall fn_005277d6(int);

S2 *fn_005016b0(S1 *p1)
{
    S1 *v0;
    S1 *v1;
    S2 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    S1 *v14;
    S1 *v16;
    int v17;
    S1 *v18;
    int v19;
    S1 *v20;
    int v21;
    S1 *v22;
    S1 *v23;
    int v24;
    S1 *v25;
    S3 *v26;
    S1 *v27;
    int v28;
    int v29;
    int v30;
    int v31;
    int v32;
    S4 loc20;

    (&loc20)->fn_00527776();
    (&loc20)->fn_005277dc();
    fn_005277d6((int)((class CDataObject *)p1)->GetStrProperty(0x38, 0));
    v0 = fn_005272b0(0x184);
    v1 = p1;
    p1 = v0;
    if (!v0) {
        v2 = 0;
L0050172c:
        v2->vf26();
        ((class CGraphicalObject *)v2)->SetProperties((class CDataObject *)v1);
        (int)((class CAtomServer *)((int (*)(void))g_00541d30)())->RegisterGraphicalObject((class CGraphicalObject *)v2);
        ((class CDataObject *)v1)->SetProperty(0x29, (unsigned short)0xc0);
        v3 = (int)((class CDataObject *)v1)->GetByteProperty(0x13, 0);
        v4 = v3 & 0xff;
        loc20.f4 = (int)((class CDataObject *)v1)->GetByteProperty(0x12, 0) & 0xff;
        p1 = (S1 *)((int)((class CDataObject *)v1)->GetByteProperty(0x14, 0) & 0xff);
        v5 = (int)((class CDataObject *)v1)->GetByteProperty(0x15, 0);
        v6 = v5 & 0xff;
        v7 = (int)p1 + v4;
        v8 = loc20.f4;
        v9 = v7 + v7 + 0xc;
        v10 = v9 - v8;
        v11 = v10 - v6;
        v12 = v11 / 6;
        if (v12 >= 1) {
            if (v12 <= 5) {
            } else {
                v12 = 5;
            }
L005017d9:
            ((class CDataObject *)v1)->SetProperty(0x1d, (unsigned char)v12);
            v14 = fn_005272b0(0x1c);
            p1 = v14;
            if (!v14) {
                v14 = 0;
L00501810:
                v16 = fn_005272b0(0x3c);
                p1 = v16;
                if (!v16) {
                    v17 = 0;
L0050183f:
                    v14->fn_00520f80(v17);
                    v18 = fn_005272b0(0x28);
                    p1 = v18;
                    if (!v18) {
                        v19 = 0;
L00501871:
                        v14->fn_00520f80(v19);
                        v20 = fn_005272b0(0x28);
                        p1 = v20;
                        if (!v20) {
                            v21 = 0;
L005018a8:
                            v14->fn_00520f80(v21);
                            if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 2) {
                                if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 1) {
                                    goto L00501926;
                                }
                                v23 = fn_005272b0(0x24);
                                p1 = v23;
                                if (!v23) {
                                    goto L00501917;
                                }
                                v24 = v23->fn_00474750(v2, 0, 0x10);
                                goto L00501919;
                            }
                            v22 = fn_005272b0(0x20);
                            p1 = v22;
                            if (!v22) {
                                goto L00501917;
                            }
                            v24 = v22->fn_00474140(v2, 0, 0x10);
                            goto L00501919;
                        }
                        v21 = v20->fn_00431a50(v2, (int)&g_00574e68, 0x13);
                        goto L005018a8;
                    }
                    v19 = v18->fn_00437cc0(v2, 0xd);
                    goto L00501871;
                }
                v17 = v16->fn_004ce9d0(v2, (int)&g_005bf618, 0x15);
                goto L0050183f;
            }
            v14->fn_005277a0(0xa);
            v14->f0 = (int)&g_00542fc8;
            goto L00501810;
        }
        v12 = 1;
        goto L005017d9;
    }
    v2 = v0->fn_00500eb0(loc20.f0);
    goto L0050172c;
L00501917:
    v24 = 0;
L00501919:
    v14->fn_00520f80(v24);
L00501926:
    v25 = fn_005272b0(8);
    p1 = v25;
    if (!v25) {
        v26 = 0;
L0050194a:
        v26->fn_0048a6b0(0x13, (int)&g_005d0900);
        v26->fn_0048a6b0(0xb, (int)&g_00574940);
        v26->fn_0048a6b0(0x5d, (int)&g_00574958);
        v26->fn_0048a6b0(0x15, (int)&g_00574200);
        v26->fn_0048a6b0(0xa, (int)&g_00574768);
        v26->fn_0048a6b0(0x34, (int)&g_00575a50);
        v26->fn_0048a6b0(0x14, (int)&g_005d08e8);
        v26->fn_0048a6b0(0x11, (int)&g_00586258);
        v26->fn_0048a6b0(0x12, (int)&g_00586270);
        v26->fn_0048a6b0(0x35, (int)&g_00573d80);
        v26->fn_0048a6b0(0xd, (int)&g_00572b00);
        v26->fn_0048a6b0(0xe, (int)&g_00574c18);
        v26->fn_0048a6b0(0x5e, (int)&g_00575730);
        v26->fn_0048a6b0(0xf, (int)&g_00574c30);
        v26->fn_0048a6b0(6, (int)&g_00573ae8);
        v26->fn_0048a6b0(0x1f, (int)&g_00574048);
        v26->fn_0048a6b0(0x20, (int)&g_00574ab0);
        v26->fn_0048a6b0(0x21, (int)&g_00574f20);
        v26->fn_0048a6b0(0x36, (int)&g_00574ee8);
        v26->fn_0048a6b0(0x22, (int)&g_00574f68);
        v26->fn_0048a6b0(0x23, (int)&g_00575270);
        v26->fn_0048a6b0(0x1d, (int)&g_00574808);
        v26->fn_0048a6b0(0x19, (int)&g_00575050);
        v26->fn_0048a6b0(0x3e, (int)&g_00572aa0);
        v26->fn_0048a6b0(0x1c, (int)&g_00574b50);
        v26->fn_0048a6b0(0x1e, (int)&g_00574b68);
        v26->fn_0048a6b0(0x45, (int)&g_005752f0);
        v26->fn_0048a6b0(0x37, (int)&g_00573d00);
        v26->fn_0048a6b0(0x33, (int)&g_00573be8);
        v26->fn_0048a6b0(0x4a, (int)&g_00572bd0);
        v26->fn_0048a6b0(0x47, (int)&g_00573c50);
        v26->fn_0048a6b0(0x48, (int)&g_00573c68);
        v26->fn_0048a6b0(1, (int)&g_00572a70);
        v26->fn_0048a6b0(0x28, (int)&g_00574e18);
        v26->fn_0048a6b0(0x4c, (int)&g_00574fa0);
        v26->fn_0048a6b0(0x32, (int)&g_005bf690);
        v26->fn_0048a6b0(0x4d, (int)&g_00574ce8);
        v26->fn_0048a6b0(9, (int)&g_00573cc8);
        v26->fn_0048a6b0(0x4f, (int)&g_005746e0);
        v26->fn_0048a6b0(0x42, (int)&g_00573e10);
        v26->fn_0048a6b0(0x38, (int)&g_00573de0);
        v26->fn_0048a6b0(0x3b, (int)&g_00574e50);
        v26->fn_0048a6b0(0x4b, (int)&g_00574140);
        v26->fn_0048a6b0(0x55, (int)&g_00574820);
        v26->fn_0048a6b0(0x57, (int)&g_005747a0);
        v26->fn_0048a6b0(0x58, (int)&g_005747b8);
        v26->fn_0048a6b0(3, (int)&g_00573a30);
        v26->fn_0048a6b0(0x5c, (int)&g_005752a8);
        v26->fn_0048a6b0(0x52, (int)&g_00574928);
        v26->fn_0048a6b0(0x5b, (int)&g_00573d48);
        v27 = fn_005272b0(0x28);
        p1 = v27;
        if (!v27) {
            v28 = 0;
L00501c30:
            v2->fn_00442860(v28, 1);
            v2->vf33(v29);
            ((int (__stdcall *)(int, int))g_00541bf0)(v31, v30);
            if (!v32) {
                v2->vf23();
L00501c7b:
                (&loc20)->fn_005275de();
                return v2;
            }
            v2->f118 = 0;
            goto L00501c7b;
        }
        v28 = v27->fn_00515f60(v2, v14, v26);
        goto L00501c30;
    }
    v26 = v25->fn_0048a640();
    goto L0050194a;
}
