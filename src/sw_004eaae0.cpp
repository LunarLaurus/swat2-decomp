// 0x004eaae0 OPEN flags=/O2 /GX size=508
// OPEN: DIFFERENT size differs: the object's function "?fn_004eaae0@S3@@QAEPAUS4@@XZ" is 464 bytes, declared 508; DISTANCE order=29 size=44 slots=0 regs_local=18 regs_eval=0 bytes=369
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class CDataObjectSet;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned long GetDWordProperty(int, int); unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CDataObjectSet { public: class CDataObject * GetObjectA(unsigned long, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; };
struct S3 { int unk0; int f4; int unk8; S4 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S5 *f24; S4 *fn_004eaae0(void); };
struct S4 { int unk0[92]; int f170; };
struct S5 { int fn_00443000(void); int fn_00443420(void); int fn_00523c50(int, int, int); };
struct S6 { int f0; int unk4; };
extern int g_00541cf4;
extern int g_00541d18;
extern int g_005d2fa0;
int fn_00401320(int, int);
int fn_00401790(int, int, int, S5 *);
int fn_00402470(S4 *, S5 *);
int fn_005275f0(void);
int fn_005275fc(void);

S4 *S3::fn_004eaae0(void)
{
    S3 *v0;
    int v3;
    S5 *v6;
    int v7;
    int v8;
    int v10;
    int v11;
    int v12;
    S1 *v13;
    int v14;
    int v15;
    int v16;
    int v17;
    S3 *v20;
    int v22;
    S4 *v23;
    S6 loc40;
    S2 loc32;

    v0 = this;
    v22 = 0;
    v23 = this->fc;
    if (v23->f170 <= 0) {
        return v23;
    }
    v3 = 0x80;
    v20 = this;
L004eab23:
    v6 = (S5 *)*(int *)(v3 + (int)v23);
    v7 = fn_00402470(v23, v6);
    if (v7 != 0) {
        goto L004eaca4;
    }
    v8 = fn_00401790(0x13, v6->fn_00443420(), v7, v6);
    if (!v8) {
        goto L004eaca4;
    }
L004eab5a:
    v10 = (int)((class CGraphicalObject *)v8)->GetProperties();
    if (!v10) {
        goto L004eac82;
    }
    v11 = (int)((class CDataObject *)v10)->GetWordProperty(3, 0);
    v12 = (int)((class CDataObjectSet *)(g_005d2fa0 + 0x3ac))->GetObjectA((unsigned long)(int)((class CDataObject *)v10)->GetDWordProperty(2, 0), v11 & 0xffff);
    if (!v12) {
        goto L004eac82;
    }
    if ((int)((class CDataObject *)v12)->GetByteProperty(0, 0) != 0x16) {
        goto L004eac82;
    }
    if (!fn_00401320(v8, v6->fn_00443000())) {
        goto L004eac82;
    }
    v13 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc40);
    v14 = v13->f0;
    v15 = v13->f4;
    fn_005275fc();
    ((int (__stdcall *)(int, int, int, S2 *, int))g_00541cf4)(v14, v15, 0xa0, &loc32, 1);
    if (loc32.f8 <= 0) {
        goto L004eac71;
    }
    for (v16 = 0; v16 < loc32.f8; v16 = v16 + 1) {
        v17 = (int)((class CGraphicalObject *)((int *)loc32.f4)[v16])->GetProperties();
        if (v17) {
            if ((int)((class CDataObject *)v17)->GetByteProperty(0, 0) != 0) {
                goto L004eac4c;
            }
            if (!(int)((class CDataObject *)v17)->GetByteProperty(0x18, 0)) {
                v6->fn_00523c50(v8, 0x7e, 0);
                v0->f24 = v6;
                v0->f4 = 1;
L004eac71:
                fn_005275f0();
L004eac82:
                v8 = fn_00401790(0x13, v6->fn_00443420(), v8, v6);
                if (v8 != 0) {
                    goto L004eab5a;
                }
                v20 = v0;
L004eaca4:
                v23 = v20->fc;
                v22 = v22 + 1;
                v3 = v3 + 4;
                if (v22 < v23->f170) {
                    goto L004eab23;
                }
                return v23;
            }
        }
L004eac4c:
        ;
    }
    goto L004eac71;
}
