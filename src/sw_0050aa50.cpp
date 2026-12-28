// 0x0050aa50 OPEN flags=/O2 size=255
// OPEN: DIFFERENT size differs: the object's function "?fn_0050aa50@S2@@QAEPAUS3@@PAU2@PAUS4@@@Z" is 208 bytes, declared 255; DISTANCE order=48 size=47 slots=0 regs_local=13 regs_eval=2 bytes=174
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { virtual void vf0(void); virtual int vf1(int); S5 *f4; int unk8; int fc; };
struct S2 { S3 *fn_0050aa50(S3 *, S4 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[17]; int f44; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int f4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { S5 *f0; int unk4; S3 *f8; };
struct S6 { int fn_00507310(short); };
extern unsigned int g_00541d98;
extern S6 *g_005d2fa0;
int fn_005272b0(int);
int __stdcall fn_00527638(int);
S1 *__stdcall fn_005277a0(int);
int fn_005277f4(void);

S3 *S2::fn_0050aa50(S3 *p1, S4 *p2)
{
    S3 *v6;
    int v2;
    S1 *v1;
    S1 *v3;
    int v4;
    int v8;
    S5 *v9;

    v2 = fn_005272b0(0x1c);
    if (v2) {
        v1 = fn_005277a0(0xa);
    } else {
        v1 = 0;
        v1 = 0;
    }
    if (p2->f8 > 0) {
        v3 = 0;
        do {
            if (v4 = g_005d2fa0->fn_00507310(*((short *)p2->f4 + (int)v3))) {
                if ((int)((class CDataObject *)v4)->GetByteProperty(0x18, 0) != 0) {
                    goto L0050aae1;
                }
                fn_00527638(v4);
            }
L0050aae1:
            v3 = (S1 *)((int)v3 + 1);
        } while ((int)v3 < p2->f8);
    }
    if ((v1->fc <= 1) || !(v9 = v1->f4)) {
        goto L0050ab20;
    }
    v8 = p1->f44;
L0050ab03:
    v6 = v9->f8;
    v9 = v9->f0;
    if (v9->f8->f44 != v8) {
        if (v9 != 0) {
            v9 = v9;
            goto L0050ab03;
        }
        p1 = p1;
    } else {
        p1 = v6;
        goto L0050ab24;
L0050ab20:
        ;
    }
L0050ab24:
    fn_005277f4();
    if (v1) {
        v1->vf1(1);
    }
    return p1;
}
