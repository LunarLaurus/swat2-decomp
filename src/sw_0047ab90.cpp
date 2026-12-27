// 0x0047ab90 OPEN flags=/O2 size=274
// OPEN: DIFFERENT size differs: the object's function "?fn_0047ab90@S1@@QAEDXZ" is 288 bytes, declared 274 (if the 14 extra bytes are the file's own static init and exit code, declare behind=14 on the header line); DISTANCE order=16 size=14 slots=0 regs_local=0 regs_eval=2 bytes=151
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S2 *f4; int unk8; int unkc; int unk10; int unk14; S6 *f18; int f1c; char fn_0047ab90(void); };
struct S2 { int unk0[35]; S2 *f8c; int unk90[48]; unsigned char f150; char unk151; short unk152; int f154; int fn_00479d10(int); int fn_00525520(S2 *); };
struct S3 { int f0; };
struct S4 { int unk0[150]; S7 *f258; };
struct S5 { int fn_00512a40(int, int, int, int, int, int); };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S7 { int fn_0047cfa0(int); };
extern S3 *g_00541c28;
extern int g_00541d94;
extern int g_00541d98;
extern S4 *g_005d2fa0;
extern S5 *g_005d2fe0;

char S1::fn_0047ab90(void)
{
    int v0;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S2 *v7;
    unsigned char v9;

    v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    if ((int)((class CDataObject *)(int)((class CGraphicalObject *)this->f4->f8c)->GetProperties())->GetByteProperty(0x2a, 0) != 0) {
        goto L0047ac97;
    }
    this->f1c = this->f18->f20;
    if (!this->f1c) {
        goto L0047ac97;
    }
    v9 = (int)((class CDataObject *)v0)->GetByteProperty(0x18, 0);
    if (v9 != 0) {
    } else {
        v2 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0);
        v3 = this->f1c;
        v4 = v2 & 0xff;
        v5 = v3 >> 2;
        v6 = v4 - v5;
        if (v6 > 0) {
            if ((unsigned int)g_00541c28->f0 <= (unsigned int)this->f4->f154) {
                goto L0047ac55;
            }
            g_005d2fe0->fn_00512a40(v0, 0x2b0d, 1, 0, 1, 0);
            g_005d2fa0->f258->fn_0047cfa0(0xc);
            this->f4->f154 = g_00541c28->f0 + 0x7530;
        }
L0047ac55:
        if (v6 < 1) {
            v7 = this->f4;
            v7->fn_00525520(v7->f8c);
            v6 = 0;
        } else {
            if (v6 >= 0x64) {
                if (!this->f4->f150) {
                    goto L0047ac8c;
                }
            }
            this->f4->fn_00479d10(0xff);
        }
L0047ac8c:
        ((class CDataObject *)v0)->SetProperty(1, (unsigned char)v6);
L0047ac97:
        v9 = (char)this->vf9();
    }
    return v9;
}
