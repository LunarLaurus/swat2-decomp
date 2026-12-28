// 0x005219d0 OPEN flags=/O2 /GX size=244
// OPEN: DIFFERENT size differs: the object's function "?fn_005219d0@S1@@QAEXPAU1@H@Z" is 304 bytes, declared 244 (if the 60 extra bytes are the file's own static init and exit code, declare behind=60 on the header line); DISTANCE order=95 size=60 slots=0 regs_local=12 regs_eval=1 bytes=161
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CDataObjectSet;
class __declspec(dllimport) CDataObject { public: void CopyProperties(class CDataObject *); unsigned char GetByteProperty(int, int); void TransferProperties(class CDataObject *); };
class __declspec(dllimport) CDataObjectSet { public: void AddObject(class CDataObject *); void AddObject(class CDataObject *, unsigned long); };
struct S1 { virtual int vf0(void); int unk4[14]; int f3c; void fn_005219d0(S1 *, int); int fn_00521da0(int); };
struct S2 { int unk0[15]; int f3c; };
struct S3 { int unk0[151]; int f25c; int f260; };
extern unsigned char g_00521ac4[];
extern int g_00541d98;
extern S3 *g_005d2fa0;
S2 *fn_00527872(void);
int __stdcall fn_00527d28(int, S2 *, int);

void S1::fn_005219d0(S1 *p1, int p2)
{
    int v0;
    int v1;
    S2 *v2;

    v0 = (int)((class CDataObject *)p1)->GetByteProperty(0, 0);
    if ((unsigned int)(v0 & 0xff) > 51) {
        goto L00521a0e;
    }
    switch (v0 & 0xff) {
    case 0:
    case 1:
        v1 = 1;
L00521a07:
        this->fn_00521da0(v1);
L00521a0e:
        if (!p2) {
            goto L00521a71;
        }
        p1->vf0();
        v2 = fn_00527872();
        ((class CDataObject *)v2)->CopyProperties((class CDataObject *)p1);
        v2->f3c = p1->f3c;
        if ((int)((class CDataObject *)this)->GetByteProperty(0, 0) != 0) {
            ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v2, (unsigned long)g_005d2fa0->f260);
            goto L00521a9e;
        }
        ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v2, (unsigned long)g_005d2fa0->f25c);
        goto L00521a9e;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 0x33:
        break;
    case 8:
    case 9:
    case 0xa:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
        goto L00521a0e;
    }
    v1 = 2;
    goto L00521a07;
L00521a71:
    p1->vf0();
    v2 = fn_00527872();
    v2->f3c = p1->f3c;
    ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v2);
    ((class CDataObject *)v2)->TransferProperties((class CDataObject *)p1);
L00521a9e:
    fn_00527d28(0, v2, 1);
}
