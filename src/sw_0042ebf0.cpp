// 0x0042ebf0 OPEN flags=/O2 size=1206
// OPEN: DIFFERENT size differs: the object's function "?fn_0042ebf0@S8@@QAEXXZ" is 864 bytes, declared 1206; DISTANCE order=282 size=342 slots=1 regs_local=10 regs_eval=11 bytes=707
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
typedef struct S14 S14;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); void ChangeDirection(int); void ChangeLoop(int); class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { S10 *f0; int unk4; };
struct S4 { int f0; };
struct S5 { S13 *f0; };
struct S6 { int f0; };
struct S7 { S14 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S8 { int unk0; int unk4; S9 *f8; int unkc; int f10; int f14; int f18; S9 *f1c; int unk20; int unk24; int unk28; int f2c; int f30; int f34; int f38; void fn_0042ebf0(void); char fn_0042f0b0(void); char fn_0042f1a0(S1 *, S11 *, int); char fn_0042f370(S1 *, S11 *, int); int fn_0042f440(int); char fn_0042f5a0(void); char fn_0042f690(void); };
struct S9 { S10 *f0; int fn_00442950(void); int fn_005242c0(S9 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S10 { int unk0[36]; int f90; int f94; int fn_00411710(S9 *, int, int, int, int); S10 *fn_0042df90(S8 *); int fn_0043f260(S8 *, int, S10 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S11 { int f0; int f4; int f8; int unkc; int f10; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S12 { int unk0[114]; int f1c8; int fn_00508620(S9 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S13 { int unk0[17]; int f44; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S14 { int unk0[17]; int f44; };
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00541d98;
extern S12 *g_005d2fa0;
int fn_004ce370(int, int, int, int);
S10 *fn_005272b0(int);

void S8::fn_0042ebf0(void)
{
    int v0;
    S9 *v1;
    int v2;
    S2 *v3;
    int v4;
    int v5;
    int v6;
    S9 *v8;
    unsigned char v9;
    int v12;
    S4 *v14;
    S10 *v15;
    S10 *v17;
    S10 *v18;
    int v19;
    S6 *v20;
    S10 *v21;
    int v24;
    int v25;
    S3 loc36;
    S1 loc28;
    S11 loc20;

    v0 = 0;
    if (g_005d2fa0->fn_00508620(this->f8)) {
        if (!this->f1c) {
            goto L0042ec60;
        }
        if (!this->f38) {
            goto L0042ec60;
        }
        if (!this->fn_0042f0b0()) {
            goto L0042ec60;
        }
        this->f14 = 1;
        this->f18 = 1;
        return;
    }
L0042ec60:
    v1 = this->f8;
    v2 = g_00541d18;
    ((int (__stdcall *)(S1 *))v2)(&loc28);
    if (!this->f1c) {
        v3 = (S2 *)((int)this + 0x20);
L0042ec85:
        v4 = v3->f0;
        loc20.f0 = v4;
        v5 = v3->f4;
        loc20.f4 = v5;
        v6 = fn_004ce370(loc28.f0, loc28.f4, v4, v5);
        ((class CGraphicalObject *)v1)->ChangeDirection(v6);
        if (this->f34 != 0) {
            goto L0042ed13;
        }
        if (this->fn_0042f440(((int (__stdcall *)(int, int, int, int))g_00541d1c)(loc28.f0, loc28.f4, loc20.f0, loc20.f4) * 5 / 0x60) != 0) {
            goto L0042ed13;
        }
        this->f14 = 1;
        this->f18 = 1;
        return;
    }
    v3 = ((S2 * (__stdcall *)(S3 *))v2)(&loc36);
    goto L0042ec85;
L0042ed13:
    if (!this->fn_0042f690()) {
        if (this->f38 != 0) {
            goto L0042ee20;
        }
        v8 = this->f1c;
        if (!v8) {
            goto L0042ee20;
        }
        if (!(int)((class CGraphicalObject *)v8)->GetProperties()) {
            v0 = -1;
L0042ed86:
            if ((int)((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->GetByteProperty(0, 0) != 0) {
                v9 = this->fn_0042f370(&loc28, &loc20, v0);
L0042edfa:
                if (!v9) {
                    goto L0042ee20;
                }
                this->f14 = 1;
                this->f18 = 1;
                return;
            }
            v9 = this->fn_0042f1a0(&loc28, &loc20, v0);
            if (!v9) {
                goto L0042edfa;
            }
            if (g_005d2fa0->f1c8 != 0) {
                goto L0042edfa;
            }
            this->f8->fn_005242c0(this->f1c, this->f8->fn_00442950());
            goto L0042edfa;
        }
        v0 = (int)((class CDataObject *)(int)((class CGraphicalObject *)this->f1c)->GetProperties())->GetByteProperty(0, 0) & 0xff;
        goto L0042ed86;
    }
    this->f14 = 1;
    this->f18 = 1;
    return;
L0042ee20:
    v0 = (int)((class CGraphicalObject *)this->f8)->GetProperties();
    if (!this->fn_0042f5a0()) {
        if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
            if (!this->f1c) {
                goto L0042ee87;
            }
            ((class CDataObject *)v0)->SetProperty(0x26, (unsigned char)5);
            ((class CDataObject *)v0)->SetProperty(0x2b, (unsigned char)1);
        }
L0042ee87:
        ((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->SetProperty(0x45, (unsigned char)1);
        v17 = v1->f0;
        v12 = this->f34;
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x1a, 0)) {
            v20 = (S6 *)((int)this + 0x28);
            this->f30 = ((int (__stdcall *)(int))((S7 * (__stdcall *)(int, S6 *, int))v17->f90)((int)this + 0x2c, v20, (int)((class CDataObject *)v12)->GetByteProperty(0, 0) & 0xff)->f0->f44)(v6) - 1;
            ((class CGraphicalObject *)v1)->ChangeLoop(v6);
            ((class CGraphicalObject *)v1)->ChangeCel(0);
            v21 = fn_005272b0(0x18);
            loc36.f0 = v21;
            if (!v21) {
                goto L0042f08e;
            }
            v15 = fn_005272b0(0x28);
            v0 = 4;
            // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
            *(char *)((char *)&loc20 + 16) = 4;
            if (!v15) {
                v17 = 0;
L0042f037:
                v15 = fn_005272b0(0x38);
                v0 = 0xc;
                if (!v15) {
                    v24 = 0;
L0042f076:
                    v25 = v21->fn_0043f260(this, v24, v17);
                    goto L0042f090;
                }
                v24 = v15->fn_00411710(v1, 0, this->f2c, 0, v20->f0);
                goto L0042f076;
            }
            v17 = v15->fn_0042df90(this);
            goto L0042f037;
        }
        v14 = (S4 *)((int)this + 0x28);
        this->f30 = ((int (__stdcall *)(int))((S5 * (__stdcall *)(int, S4 *, int))v17->f94)((int)this + 0x2c, v14, (int)((class CDataObject *)v12)->GetByteProperty(0, 0) & 0xff)->f0->f44)(v6) - 1;
        ((class CGraphicalObject *)v1)->ChangeLoop(v6);
        ((class CGraphicalObject *)v1)->ChangeCel(0);
        v15 = fn_005272b0(0x18);
        loc20.f10 = 0;
        if (!v15) {
            v25 = 0;
            goto L0042f090;
        }
        v17 = fn_005272b0(0x28);
        v0 = 1;
        if (!v17) {
            v17 = 0;
L0042ef49:
            v18 = fn_005272b0(0x38);
            loc36.f0 = v18;
            v0 = 3;
            if (!v18) {
                v19 = 0;
L0042ef88:
                v25 = v15->fn_0043f260(this, v19, v17);
                goto L0042f090;
            }
            v19 = v18->fn_00411710(v1, 0, this->f2c, 0, v14->f0);
            goto L0042ef88;
        }
        v17 = v17->fn_0042df90(this);
        goto L0042ef49;
    }
    this->f14 = 1;
    this->f18 = 1;
    return;
L0042f08e:
    v25 = 0;
L0042f090:
    this->f10 = v25;
}
