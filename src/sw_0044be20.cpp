// 0x0044be20 OPEN flags=/O2 size=224
// OPEN: DIFFERENT size differs: the object's function "?fn_0044be20@S1@@QAEHXZ" is 208 bytes, declared 224; DISTANCE order=22 size=16 slots=3 regs_local=7 regs_eval=8 bytes=131
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[28]; S6 *f70; int unk74[13]; S7 *fa8; int unkac[9]; int fd0; int fn_0044be20(void); int fn_0044c7a0(int, S2 *); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S8 *f18; };
struct S3 { S2 *f0; };
struct S4 { int f0; };
struct S5 { int f0; };
struct S6 { int fn_00407b70(int); };
struct S7 { char fn_00448ef0(int); };
struct S8 { virtual void vf0(void); virtual int vf1(int); };
int __stdcall fn_0044d4a0(int, int);
int fn_005273d0(S2 *);
int fn_005278b4(void);
int __stdcall fn_00527b00(S4 *, S5 *, S3 *);
int fn_00527b12(void);

int S1::fn_0044be20(void)
{
    int v1;
    int v2;
    int v3;
    S2 *v4;
    S3 loc12;
    S4 loc8;
    S5 loc4;

    if (this->fa8->fn_00448ef0(0x99) != 0) {
        goto L0044bef4;
    }
    this->f70->fn_00407b70(0);
    loc8.f0 = -(this->fd0 != 0);
    v3 = 1;
    while (loc8.f0 != 0) {
        fn_00527b00(&loc8, &loc4, &loc12);
        v1 = loc4.f0;
        if (!v3) {
        } else {
            v2 = (int)((class CGraphicalObject *)v1)->GetProperties();
            if ((int)((class CDataObject *)v2)->GetByteProperty(0x16, 0) != 0) {
            } else {
                fn_0044d4a0(v2, 5);
                v3 = 0;
            }
        }
        this->fn_0044c7a0(v1, loc12.f0);
        v4 = loc12.f0;
        if (!v4) {
            goto L0044bede;
        }
        if (!v4->f18) {
            goto L0044bed5;
        }
        v4->f18->vf1(1);
L0044bed5:
        fn_005273d0(v4);
L0044bede:
        ;
    }
    fn_00527b12();
L0044bef4:
    return fn_005278b4();
}
