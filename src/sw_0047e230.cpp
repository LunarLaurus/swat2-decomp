// 0x0047e230 OPEN flags=/O2 size=288
// OPEN: DIFFERENT size differs: the object's function "?fn_0047e230@@YAHPAUS2@@H@Z" is 352 bytes, declared 288 (if the 64 extra bytes are the file's own static init and exit code, declare behind=64 on the header line); DISTANCE order=81 size=64 slots=0 regs_local=0 regs_eval=7 bytes=230
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { int f0; };
struct S2 { int unk0[16]; S2 *f40; int unk44; int unk48; S1 *f4c; int f50; int unk54; int unk58; S2 *f5c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern unsigned char g_0047e350[];
extern int g_00541d98;
extern int g_00541d9c;
extern S3 *g_005d23ec;
int fn_0047e390(int, int, int);
int __stdcall fn_00527620(int, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S2 *, int);

int fn_0047e230(S2 *p1, int p2)
{
    int v0;
    int v1;
    S1 *v2;
    int v4;
    S2 *v5;
    S2 *v6;
    int v7;
    int v8;
    int v9;
    S2 *v11;
    int v12;
    int v13;
    int v14;

    v0 = p1->f50;
    if (v0 <= 0) {
        goto L0047e266;
    }
    v2 = p1->f4c;
    for (v1 = 0; v1 < v0; v1 = v1 + 1, v2 = (S1 *)((int)v2 + 4)) {
        if (v2->f0 == p2) {
            fn_00527620(v1, 1);
L0047e266:
            v4 = p1->f50;
            v5 = 0;
            v6 = p1;
            p1 = 0;
            if (v4 <= 0) {
                v11 = 0;
                goto L0047e2bb;
            }
            v7 = 0;
L0047e27d:
            v8 = (int)((class CDataObject *)((int *)v6->f4c)[v7])->GetByteProperty(0, 0);
            v9 = v8 & 0xff;
            if ((unsigned int)v9 > 51) {
                goto L0047e2b4;
            }
            switch (v9) {
            case 0:
            case 1:
                v5 = (S2 *)1;
L0047e2b4:
                v7 = v7 + 1;
                if (v7 < v4) {
                    goto L0047e27d;
                }
                v11 = 0;
L0047e2bb:
                if (v5 != v11) {
                    goto L0047e2d8;
                }
                if (p1 != v11) {
L0047e2d8:
                    if (v12) {
                        ((class CDataObject *)v6)->SetProperty(0x32, (unsigned char)1);
                    }
                    if (p1 != v11) {
                        ((class CDataObject *)v6)->SetProperty(0x32, (unsigned char)2);
                    }
                    if (v5 != v11) {
                        if (p1 == v11) {
                            goto L0047e30a;
                        }
                        ((class CDataObject *)v6)->SetProperty(0x32, (unsigned char)3);
                    }
L0047e30a:
                    v6->f5c = v11;
                    v6->f40 = v11;
                    InvalidateRect(g_005d23ec->f20, v11, 1);
                    return fn_0047e390(p2, v14, v13);
                }
                ((class CDataObject *)v6)->SetProperty(0x32, (unsigned char)v11);
                goto L0047e30a;
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 0x33:
                goto L0047e2a2;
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
                goto L0047e2b4;
            }
L0047e2a2:
            p1 = (S2 *)1;
            goto L0047e2b4;
        }
    }
    goto L0047e266;
}
