// 0x00442c60 OPEN flags=/O2 /GX size=224
// OPEN: DIFFERENT size differs: the object's function "?fn_00442c60@S3@@QAEXXZ" is 320 bytes, declared 224 (if the 96 extra bytes are the file's own static init and exit code, declare behind=96 on the header line); DISTANCE order=73 size=96 slots=0 regs_local=15 regs_eval=8 bytes=187
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { S5 *f0; };
struct S2 { S6 *f0; };
struct S3 { int unk0[34]; int f88; int unk8c[28]; int ffc; int f100; int unk104; int unk108; int unk10c; int unk110; int unk114; int unk118; int unk11c; int f120; void fn_00442c60(void); };
struct S4 { int unk0[114]; int f1c8; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual int vf18(int); int unk4[11]; int f30; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual int vf18(int); int unk4[11]; int f30; };
extern S4 *g_005d2fa0;

void S3::fn_00442c60(void)
{
    int v0;
    S4 *v1;
    int v2;
    int v3;
    S1 *v4;
    S4 *v5;
    int v6;
    int v7;
    S2 *v8;

L00442c60:
    v0 = (int)((class CDataObject *)this->f88)->GetByteProperty(0, 0);
    if ((v0 & 0xff) == 1) {
        goto L00442c84;
    }
L00442c80:
    if (v0 & 0xff) {
        goto L00442c92;
    }
L00442c84:
    if (this->f120 != 0) {
        goto L00442ceb;
    }
L00442c8e:
    if (!(v0 & 0xff)) {
        goto L00442c97;
    }
L00442c92:
    if ((v0 & 0xff) != 1) {
        goto L00442ceb;
    }
L00442c97:
    this->ffc = 0;
    v1 = g_005d2fa0;
    v2 = v1->f1c8;
    v3 = 4;
    v4 = (S1 *)((int)this + 0x108);
L00442cc1:
    v4->f0->vf18(!(this->f100 - 1) + (v2 != 0 ? 0 : 2));
    v4->f0->f30 = 3;
    if (v3 - 1) {
        v3 -= 1;
        v4 = (S1 *)((int)v4 + 4);
        goto L00442cc1;
    }
L00442ce6:
    return;
L00442ceb:
    this->ffc = 1;
    v5 = g_005d2fa0;
    v6 = v5->f1c8;
    v7 = 4;
    v8 = (S2 *)((int)this + 0x108);
L00442d16:
    v8->f0->vf18(!(this->f100 - 1) + (v6 != 0 ? 4 : 6));
    v8->f0->f30 = 1;
    if (v7 - 1) {
        v7 -= 1;
        v8 = (S2 *)((int)v8 + 4);
        goto L00442d16;
    }
L00442d3b:
    return;
}
