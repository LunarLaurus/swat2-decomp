// 0x0045f8e0 OPEN flags=/O2 /GX size=504
// OPEN: DIFFERENT size differs: the object's function "?fn_0045f8e0@S2@@QAEHXZ" is 480 bytes, declared 504; DISTANCE order=71 size=24 slots=0 regs_local=16 regs_eval=0 bytes=224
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
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int fn_004cbfd0(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; S6 *f44; int unk48; int unk4c; S2 *f50; int f54; int unk58[152]; S7 *f2b8; S8 *f2bc; int fn_0045f8e0(void); int fn_00460000(void); };
struct S3 { };
struct S4 { int fn_00407b70(int); };
struct S5 { int unk0[114]; int f1c8; int unk1cc[170]; int f474; int fn_00507390(int); };
struct S6 { int unk0; int unk4; int f8; };
struct S7 { int fn_00448db0(int); };
struct S8 { int fn_00448d70(void); };
extern int g_00541d98;
extern int g_00541dc0;
extern int g_0057a98c;
extern int g_0057a998;
extern int g_0057a9a4;
extern int g_0057a9b0;
extern int g_0057a9bc;
extern int g_0057a9c8;
extern int g_0057a9d4;
extern int g_0057a9e0;
extern int g_005d25b0;
extern S5 *g_005d2fa0;
int fn_005278b4(void);
extern "C" __declspec(dllimport) int __stdcall LockWindowUpdate(int);
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00407530, 0x80 bytes, members and their offsets unknown
struct fn_00407530 : fn_00404670 { fn_00407530(int, int, int, int, int, int, int, int); char pad[0x80]; };

int S2::fn_0045f8e0(void)
{
    S4 *v1;
    int v2;
    int v3;

    LockWindowUpdate(this->f20);
    this->f2b8->fn_00448db0(0xb6);
    LockWindowUpdate(0);
    this->f2bc->fn_00448d70();
    v1 = (S4 *)new fn_00407530((int)&g_0057a9e0, 1, 1, 0, 0, 0, 0, 1);
    v1->fn_00407b70(1);
    v2 = g_005d2fa0->fn_00507390(0xa);
    if (!this->f44->f8) {
        goto L0045fabf;
    }
    if (g_005d2fa0->f474 != 1) {
        if (!g_005d2fa0->f1c8) {
            switch (g_005d25b0) {
            case 0x1d:
                break;
            case 0x1c:
                if ((int)((class CDataObject *)v2)->GetByteProperty(0, 0) != 0) {
                    goto L0045fa6b;
                }
                if ((int)((class CDataObject *)v2)->GetByteProperty(1, 0) != 0) {
                    goto L0045fa6b;
                }
                v3 = (int)&g_0057a9b0;
                goto L0045faa3;
            case 0x1b:
                if (!(int)((class CDataObject *)v2)->GetByteProperty(1, 0)) {
                    if ((int)((class CDataObject *)v2)->GetByteProperty(0, 0) != 0) {
                        goto L0045fa9e;
                    }
L0045fa97:
                    v3 = (int)&g_0057a9a4;
                    goto L0045faa3;
                }
                v3 = (int)&g_0057a9b0;
                goto L0045faa3;
            default:
                goto L0045fa9e;
            }
            if ((int)((class CDataObject *)v2)->GetByteProperty(0, 0) != 0) {
                goto L0045fa27;
            }
            if ((int)((class CDataObject *)v2)->GetByteProperty(1, 0) != 0) {
                goto L0045fa27;
            }
            v3 = (int)&g_0057a9b0;
        } else if (g_005d25b0 != 0xe) {
            v3 = (int)&g_0057a9d4;
        } else if (!(int)((class CDataObject *)v2)->GetByteProperty(0, 0)) {
            v3 = (int)&g_0057a9bc;
        } else {
            v3 = (int)&g_0057a9c8;
        }
    } else {
        if (!g_005d2fa0->f1c8) {
            goto L0045fa97;
        }
        v3 = (int)&g_0057a9d4;
        goto L0045faa3;
L0045fa27:
        if ((int)((class CDataObject *)v2)->GetByteProperty(2, 0) != 0) {
            goto L0045fa6b;
        }
        if ((int)((class CDataObject *)v2)->GetByteProperty(3, 0) != 0) {
            goto L0045fa6b;
        }
        v3 = (int)&g_0057a9a4;
        goto L0045faa3;
L0045fa6b:
        v3 = (int)&g_0057a998;
        goto L0045faa3;
L0045fa9e:
        v3 = (int)&g_0057a98c;
    }
L0045faa3:
    ((S1 *)((int)this + 0x1f4))->fn_004cbfd0(v3);
    this->f54 = 0;
    this->f50 = this;
    this->fn_00460000();
L0045fabf:
    return fn_005278b4();
}
