// 0x004ce6d0 OPEN flags=/O2 /GX size=377
// OPEN: DIFFERENT size differs: the object's function "?fn_004ce6d0@S1@@QAEXXZ" is 272 bytes, declared 377; DISTANCE order=102 size=105 slots=0 regs_local=4 regs_eval=0 bytes=216
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); void ChangeLoop(int); class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int f10; int f14; void fn_004ce6d0(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual S3 *vf39(S5 *); int unk4[27]; int f70; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S4 { int f0; int fn_00411710(S2 *, int, int, int, int); int fn_0043f020(void); int fn_0043f260(S1 *, int, S4 *); };
struct S5 { int f0; int f4; S4 *f8; S4 *fc; int f10; int unk14; int f18; };
extern int g_0054e558;
S4 *fn_005272b0(int);

void S1::fn_004ce6d0(void)
{
    int v0;
    S2 *v1;
    S3 *v2;
    S2 *v3;
    int v4;
    S4 *v5;
    S4 *v6;
    S4 *v8;
    int v9;
    int v10;
    int v11;
    S5 loc28;

    v0 = 0;
    if (!(int)((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->GetByteProperty(0x1a, 0)) {
        v1 = this->f8;
        v2 = v1->vf39(&loc28);
        if (v2 != 0) {
            v3 = this->f8;
            v4 = v3->f70;
            loc28.f4 = v4;
            ((class CGraphicalObject *)v1)->ChangeLoop(v4);
            ((class CGraphicalObject *)v1)->ChangeCel(0);
            v5 = fn_005272b0(0x18);
            loc28.f8 = v5;
            loc28.f18 = 0;
            if (!v5) {
                goto L004ce831;
            }
            v6 = fn_005272b0(0x14);
            v0 = 1;
            // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
            *(char *)((char *)&loc28 + 24) = 1;
            if (!v6) {
                v6 = 0;
L004ce7cb:
                v8 = fn_005272b0(0x38);
                loc28.fc = v8;
                v0 = 3;
                if (!v8) {
                    v10 = 0;
L004ce817:
                    v11 = loc28.f8->fn_0043f260(this, v10, v6);
                    goto L004ce833;
                }
                v9 = loc28.f0;
                v10 = v8->fn_00411710(v1, 0, v2->vf17(loc28.f4) - 1, 0, v9);
                goto L004ce817;
            }
            v6->fn_0043f020();
            v6->f0 = (int)&g_0054e558;
            goto L004ce7cb;
        }
        this->f14 = 1;
        return;
    }
    this->f14 = 1;
    return;
L004ce831:
    v11 = 0;
L004ce833:
    this->f10 = v11;
}
