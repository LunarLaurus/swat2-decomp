// 0x00440950 OPEN flags=/O2 size=452
// OPEN: DIFFERENT size differs: the object's function "?fn_00440950@S1@@QAEPAU1@XZ" is 464 bytes, declared 452 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=114 size=12 slots=0 regs_local=13 regs_eval=2 bytes=269
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S2 *f4; int unk8; int unkc; int unk10; int unk14; S5 *f18; int f1c; S1 *fn_00440950(void); int fn_005163b0(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual int vf28(int); int unk4[34]; S2 *f8c; int unk90[49]; int f154; int fn_00525520(S2 *); int fn_00525570(void); int fn_005255f0(void); int fn_00525670(void); };
struct S3 { int unk0[275]; S2 *f44c; };
struct S4 { int fn_00512a40(int, int, int, int, int, int); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern unsigned char g_00440b14[];
extern int g_00541d94;
extern int g_00541d98;
extern S3 *g_005d2fa0;
extern S4 *g_005d2fe0;
extern "C" __declspec(dllimport) int rand(void);

S1 *S1::fn_00440950(void)
{
    int v0;
    S2 *v1;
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
    int v13;
    S2 *v14;

    v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    (int)((class CGraphicalObject *)this->f4->f8c)->GetProperties();
    v1 = this->f4;
    if (v1->f154) {
        v1->fn_005255f0();
        this->fn_005163b0();
        return this;
    }
    this->f1c = this->f18->f20;
    if (!this->f1c) {
        goto L00440abb;
    }
    if (!(int)((class CDataObject *)v0)->GetByteProperty(0x18, 0)) {
        goto L004409bb;
    }
    this->fn_005163b0();
    return this;
L004409bb:
    v2 = this->f4;
    if (v2 == g_005d2fa0->f44c) {
        g_005d2fe0->fn_00512a40((int)((class CGraphicalObject *)v2)->GetProperties(), 0x2dd9, 1, 0, 0, 0);
    }
    v3 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0);
    v4 = this->f1c;
    v5 = v3 & 0xff;
    v6 = v4 >> 2;
    v7 = v5 - v6;
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x19, 0)) {
        if (v7 < 0x1f) {
            goto L00440a9c;
        }
        this->f4->vf28(0xeb);
    } else {
        if (v7 <= 0xc8) {
            goto L00440a42;
        }
        v8 = rand();
        v9 = v8 & 7;
        if ((unsigned int)v9 > 7) {
        } else {
            switch (v9) {
            case 0:
            case 1:
            case 2:
            case 3:
                goto L00440a5c;
            case 4:
                goto L00440a88;
            case 5:
            case 6:
            case 7:
                goto L00440a92;
            }
L00440a42:
            if (v7 <= 0x64) {
                goto L00440a66;
            }
            v10 = rand();
            v11 = v10 & 7;
            if ((unsigned int)v11 > 7) {
            } else {
                switch (v11) {
                case 0:
                    goto L00440a5c;
                case 1:
                case 2:
                case 3:
                    goto L00440a88;
                case 4:
                case 5:
                case 6:
                case 7:
                    goto L00440a92;
                }
L00440a5c:
                this->f4->fn_00525570();
                goto L00440ab0;
L00440a66:
                if (v7 <= 0xa) {
                    goto L00440a9c;
                }
                v12 = rand();
                v13 = v12 & 7;
                if ((unsigned int)v13 > 7) {
                } else {
                    switch (v13) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                        goto L00440a88;
                    case 5:
                    case 6:
                    case 7:
                        goto L00440a92;
                    }
L00440a88:
                    this->f4->fn_00525670();
                    goto L00440ab0;
L00440a92:
                    this->f4->fn_005255f0();
                    goto L00440ab0;
L00440a9c:
                    v14 = this->f4;
                    v14->fn_00525520(v14->f8c);
                    v7 = 1;
                }
            }
        }
    }
L00440ab0:
    ((class CDataObject *)v0)->SetProperty(1, (unsigned char)v7);
L00440abb:
    this->vf9();
    return this;
}
