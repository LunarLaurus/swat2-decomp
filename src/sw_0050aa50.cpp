// 0x0050aa50 OPEN flags=/O2 /GX size=255
// OPEN: DIFFERENT size differs: the object's function "?fn_0050aa50@S2@@QAEPAUS3@@PAU2@PAUS4@@@Z" is 208 bytes, declared 255; DISTANCE order=49 size=47 slots=0 regs_local=16 regs_eval=1 bytes=172
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { virtual void vf0(void); virtual int vf1(int); S5 *f4; int unk8; int fc; };
struct S2 { S3 *fn_0050aa50(S3 *, S4 *); };
struct S3 { int unk0[17]; int f44; };
struct S4 { int unk0; int f4; int f8; };
struct S5 { S5 *f0; int unk4; S3 *f8; };
struct S6 { int fn_00507310(short); };
extern int g_00541d98;
extern S6 *g_005d2fa0;
int fn_005272b0(int);
int __stdcall fn_00527638(int);
S1 *__stdcall fn_005277a0(int);
int fn_005277f4(void);

S3 *S2::fn_0050aa50(S3 *p1, S4 *p2)
{
    S1 *v0;
    S1 *v1;
    S1 *v3;
    int v4;
    S5 *v7;
    int v8;
    S5 *v9;
    S5 *v10;

    if (fn_005272b0(0x1c)) {
        v0 = fn_005277a0(0xa);
        v1 = v0;
    } else {
        v1 = 0;
        v0 = 0;
    }
    if (p2->f8 <= 0) {
    } else {
        v3 = 0;
        do {
            v4 = g_005d2fa0->fn_00507310(((short *)p2->f4)[(int)v3]);
            if (v4) {
                if ((int)((class CDataObject *)v4)->GetByteProperty(0x18, 0) != 0) {
                    goto L0050aae1;
                }
                fn_00527638(v4);
            }
L0050aae1:
            v3 = (S1 *)((int)v3 + 1);
        } while ((int)v3 < p2->f8);
        v1 = v0;
    }
    if (v1->fc <= 1) {
        goto L0050ab20;
    }
    v7 = v1->f4;
    if (!v7) {
        goto L0050ab20;
    }
    v8 = p1->f44;
    v9 = v7;
L0050ab03:
    v10 = v9->f0;
    if (v9->f8->f44 != v8) {
        if (v10 != 0) {
            v9 = v10;
            goto L0050ab03;
        }
        p1 = p1;
    } else {
        if (v10 != 0) {
            v7 = v10;
        }
        p1 = v7->f8;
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
