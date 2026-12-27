// 0x00467850 OPEN flags=/O2 size=2964
// OPEN: DIFFERENT size differs: the object's function "?fn_00467850@S2@@QAEXXZ" is 2672 bytes, declared 2964; DISTANCE order=973 size=292 slots=1 regs_local=5 regs_eval=13 bytes=2060
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { S5 *f0; };
struct S2 { int unk0[25]; S4 *f64; int unk68[57]; S6 *f14c; int unk150[92]; int f2c0; int unk2c4; int unk2c8; int unk2cc; int unk2d0; int unk2d4; int unk2d8; int unk2dc; int f2e0; int unk2e4; int f2e8; int f2ec; int fn_0045fe20(int); void fn_00467850(void); };
struct S3 { int unk0[114]; int f1c8; int unk1cc[170]; int f474; int unk478[11]; int f4a4; int fn_00507390(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned char f1c; unsigned char f1d; unsigned char f1e; unsigned char f1f; unsigned char f20; unsigned char f21; };
struct S5 { int unk0[52]; int fd0; };
struct S6 { int unk0[52]; int fd0; };
extern int g_00541d98;
extern int g_005d25b0;
extern S3 *g_005d2fa0;

void S2::fn_00467850(void)
{
    int v0;
    S3 *v1;
    int v2;
    S3 *v3;
    S4 *v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    S1 *v13;
    S5 *v14;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    S6 *v21;
    int v22;
    int v23;

    v0 = g_005d2fa0->fn_00507390(0xa);
    v1 = g_005d2fa0;
    if (!v1->f1c8) {
        goto L00467b49;
    }
    v2 = g_005d25b0;
    if ((unsigned int)v2 > 14) {
        goto L00468364;
    }
    switch (v2) {
    case 0:
        goto L00467891;
    case 1:
        goto L00467906;
    case 2:
        goto L0046793a;
    case 3:
        goto L00468364;
    case 4:
        goto L0046794e;
    case 5:
        goto L00467962;
    case 6:
        goto L00467976;
    case 7:
        goto L0046798a;
    case 8:
        goto L004679b2;
    case 9:
        goto L004679d5;
    case 0xa:
        goto L004679e9;
    case 0xb:
        goto L00467a0a;
    case 0xc:
        goto L00467a1e;
    case 0xd:
        goto L00467a32;
    case 0xe:
        goto L00467aa1;
    }
L00467891:
    this->fn_0045fe20(0x33de);
    if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
        goto L00468364;
    }
    v4 = this->f64;
    if (v4->f1c != 0) {
        goto L004678f2;
    }
    if (v4->f1d != 0) {
        goto L004678f2;
    }
    if (v4->f1e != 0) {
        goto L004678f2;
    }
    if (v4->f1f != 0) {
        goto L004678f2;
    }
    if (v4->f20 != 0) {
        goto L004678f2;
    }
    if (v4->f21 != 0) {
        goto L004678f2;
    }
    this->fn_0045fe20(0x33df);
    return;
L004678f2:
    this->fn_0045fe20(0x33e0);
    return;
L00467906:
    this->fn_0045fe20(0x3634);
    if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
        goto L00468364;
    }
    this->fn_0045fe20(0x3635);
    return;
L0046793a:
    this->fn_0045fe20(0x363a);
    return;
L0046794e:
    this->fn_0045fe20(0x363e);
    return;
L00467962:
    this->fn_0045fe20(0x3644);
    return;
L00467976:
    this->fn_0045fe20(0x3647);
    return;
L0046798a:
    if ((int)((class CDataObject *)v0)->GetByteProperty(1, 0) != 0) {
        goto L00468364;
    }
    this->fn_0045fe20(0x364b);
    return;
L004679b2:
    if (v1->f474 != 3) {
        v20 = 0x364e;
    } else {
        this->fn_0045fe20(0x364e);
        return;
L004679d5:
        this->fn_0045fe20(0x3652);
        return;
L004679e9:
        if (v1->f474 != 3) {
            goto L00468364;
        }
        this->fn_0045fe20(0x3656);
        return;
L00467a0a:
        this->fn_0045fe20(0x365b);
        return;
L00467a1e:
        this->fn_0045fe20(0x2bcd);
        return;
L00467a32:
        if ((int)((class CDataObject *)v0)->GetByteProperty(3, 0)) {
            g_005d2fa0->f4a4 = 1;
            this->fn_0045fe20(0x366e);
            ((int (__stdcall *)(int))this->f14c->fd0)(0xf0c1);
            this->f2c0 = 0xb;
            this->f2ec = 1;
            return;
        }
        this->fn_0045fe20(0x3669);
        return;
L00467aa1:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
            goto L00467ac2;
        }
        g_005d2fa0->f4a4 = 1;
L00467ac2:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
            goto L00467b09;
        }
        this->fn_0045fe20(0x2fe9);
        ((int (__stdcall *)(int))this->f14c->fd0)(0xefb1);
        this->f2c0 = 0xc;
        this->f2ec = 1;
        return;
L00467b09:
        this->fn_0045fe20(0x2fea);
        v3 = g_005d2fa0;
        if (v3->f474 != 3) {
            goto L00468364;
        }
        if (v3->f4a4 != 0) {
            goto L00468364;
        }
        this->fn_0045fe20(0x2feb);
        return;
L00467b49:
        v5 = g_005d25b0;
        if ((unsigned int)(v5 - 0xf) > 14) {
            goto L00468364;
        }
        switch (v5) {
        case 0xf:
            goto L00467b61;
        case 0x10:
            goto L00467b75;
        case 0x11:
            goto L00468364;
        case 0x12:
            goto L00467b97;
        case 0x13:
            goto L00467bab;
        case 0x14:
            goto L00467c2e;
        case 0x15:
            goto L00467ceb;
        case 0x16:
            goto L00467da2;
        case 0x17:
            goto L00467de8;
        case 0x18:
            goto L00467e1e;
        case 0x19:
            goto L00467eb9;
        case 0x1a:
            goto L00467eff;
        case 0x1b:
            goto L00467f58;
        case 0x1c:
            goto L00467ffd;
        case 0x1d:
            goto L00468127;
        }
L00467b61:
        this->fn_0045fe20(0x2c13);
        return;
L00467b75:
        if (!this->f2e0) {
            goto L00468364;
        }
        this->fn_0045fe20(0x2c15);
        return;
L00467b97:
        this->fn_0045fe20(0x2c1b);
        return;
L00467bab:
        v23 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
        v9 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0) & 0xff;
        (int)((class CDataObject *)v0)->GetByteProperty(2, 0);
        if (v23 & 0xff) {
            goto L00467bf9;
        }
        if (!v9) {
            goto L00467bf9;
        }
        this->fn_0045fe20(0x2c1e);
        return;
L00467bf9:
        this->fn_0045fe20(0x2c1f);
        ((int (__stdcall *)(int))this->f14c->fd0)(0xefb3);
        this->f2ec = 1;
        return;
L00467c2e:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
            goto L00467c4e;
        }
        this->fn_0045fe20(0x2c20);
        goto L00467c7b;
L00467c4e:
        this->fn_0045fe20(0x2c24);
        ((int (__stdcall *)(int))this->f14c->fd0)(0xefb4);
        this->f2ec = 1;
L00467c7b:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
            goto L00467ca7;
        }
        if (!(int)((class CDataObject *)v0)->GetByteProperty(2, 0)) {
            goto L00467ca7;
        }
        this->fn_0045fe20(0x2c23);
        return;
L00467ca7:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
            goto L00467cc7;
        }
        this->fn_0045fe20(0x2c21);
        return;
L00467cc7:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(2, 0)) {
            goto L00468364;
        }
        this->fn_0045fe20(0x2c22);
        return;
L00467ceb:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
            goto L00467d1d;
        }
        if (!(int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
            goto L00467d1d;
        }
        this->fn_0045fe20(0x2c27);
        return;
L00467d1d:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
            goto L00467d35;
        }
        this->fn_0045fe20(0x2c25);
L00467d35:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
            goto L00467d4d;
        }
        this->fn_0045fe20(0x2c26);
L00467d4d:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0) != 0) {
            goto L00468364;
        }
        if ((int)((class CDataObject *)v0)->GetByteProperty(1, 0) != 0) {
            goto L00468364;
        }
        this->fn_0045fe20(0x2c29);
        ((int (__stdcall *)(int))this->f14c->fd0)(0xefb5);
        this->f2ec = 1;
        return;
L00467da2:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
            goto L00467dc6;
        }
        this->fn_0045fe20(0x2c2a);
        return;
L00467dc6:
        this->fn_0045fe20(0x2c2b);
        v21 = this->f14c;
        v22 = 0xefb6;
        goto L00468354;
L00467de8:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0) != 0) {
            goto L00467e0a;
        }
        if (!(int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
            goto L00468364;
        }
L00467e0a:
        this->fn_0045fe20(0x2c2c);
        return;
L00467e1e:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
            goto L00467e44;
        }
        this->fn_0045fe20(0x2c2d);
        return;
L00467e44:
        if ((int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
            this->fn_0045fe20(0x2c2e);
            return;
        }
        if (!(int)((class CDataObject *)v0)->GetByteProperty(2, 0)) {
            goto L00467e84;
        }
        this->fn_0045fe20(0x2c2f);
        return;
L00467e84:
        this->fn_0045fe20(0x2c30);
        ((int (__stdcall *)(int))this->f14c->fd0)(0xefb7);
        this->f2ec = 1;
        return;
L00467eb9:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
            goto L00467edd;
        }
        this->fn_0045fe20(0x34c3);
        return;
L00467edd:
        this->fn_0045fe20(0x34c4);
        v21 = this->f14c;
        v22 = 0xefb8;
        goto L00468354;
L00467eff:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
            goto L00467f23;
        }
        this->fn_0045fe20(0x31b8);
        return;
L00467f23:
        this->fn_0045fe20(0x31b9);
        ((int (__stdcall *)(int))this->f14c->fd0)(0xefb9);
        this->f2ec = 1;
        return;
L00467f58:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0) != 0) {
            goto L00467f8a;
        }
        if ((int)((class CDataObject *)v0)->GetByteProperty(1, 0) != 0) {
            goto L00467f8a;
        }
        this->fn_0045fe20(0x31bc);
        return;
L00467f8a:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
            goto L00467fb8;
        }
        this->fn_0045fe20(0x31bb);
        v21 = this->f14c;
        v22 = 0xefbb;
        goto L00468354;
L00467fb8:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
            goto L0046835a;
        }
        this->fn_0045fe20(0x31ba);
        ((int (__stdcall *)(int))this->f14c->fd0)(0xefba);
        this->f2ec = 1;
        return;
L00467ffd:
        v17 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
        v18 = v17 & 0xff;
        v9 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0) & 0xff;
        v8 = (int)((class CDataObject *)v0)->GetByteProperty(2, 0) & 0xff;
        v19 = (int)((class CDataObject *)v0)->GetByteProperty(3, 0);
        if (v18 != 0) {
            goto L004680d0;
        }
        if (v9 != 0) {
            goto L004680cc;
        }
        if (v8 != 0) {
            goto L00468075;
        }
        if (v19 & 0xff) {
            goto L00468071;
        }
        v20 = 0x277c;
    }
    this->fn_0045fe20(v20);
    return;
L00468071:
    if (!v8) {
        goto L00468097;
    }
L00468075:
    this->fn_0045fe20(0x277a);
    v21 = this->f14c;
    v22 = 0xefbe;
    goto L00468354;
L00468097:
    this->fn_0045fe20(0x277b);
    ((int (__stdcall *)(int))this->f14c->fd0)(0xefbf);
    this->f2ec = 1;
    return;
L004680cc:
    if (!v18) {
        goto L004680f2;
    }
L004680d0:
    this->fn_0045fe20(0x2778);
    v21 = this->f14c;
    v22 = 0xefbc;
    goto L00468354;
L004680f2:
    this->fn_0045fe20(0x2779);
    ((int (__stdcall *)(int))this->f14c->fd0)(0xefbd);
    this->f2ec = 1;
    return;
L00468127:
    v6 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
    v7 = v6 & 0xff;
    v8 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0) & 0xff;
    v9 = (int)((class CDataObject *)v0)->GetByteProperty(2, 0) & 0xff;
    v10 = (int)((class CDataObject *)v0)->GetByteProperty(3, 0);
    v11 = v10 & 0xff;
    if (v7 != 0) {
        goto L00468237;
    }
    if (v8 != 0) {
        goto L0046822f;
    }
    if (v9 != 0) {
        goto L004681b1;
    }
    if (v11 != 0) {
        goto L004681ad;
    }
    this->fn_0045fe20(0x34c7);
    v21 = this->f14c;
    v22 = 0xf170;
    goto L00468354;
L004681ad:
    if (!v9) {
        goto L004681df;
    }
L004681b1:
    this->fn_0045fe20(0x34cd);
    v13 = (S1 *)((int)this + 0x14c);
    ((int (__stdcall *)(int))this->f14c->fd0)(0xefc2);
    v14 = v13->f0;
    v16 = 0xefc8;
    goto L0046820b;
L004681df:
    this->fn_0045fe20(0x34cc);
    v13 = (S1 *)((int)this + 0x14c);
    ((int (__stdcall *)(int))this->f14c->fd0)(0xefc2);
    v14 = v13->f0;
    v16 = 0xefc7;
L0046820b:
    ((int (__stdcall *)(int))v14->fd0)(v16);
    this->f2e8 = 1;
    this->f2ec = 1;
    return;
L0046822f:
    if (!v7) {
        goto L004682d3;
    }
L00468237:
    if (v9 != 0) {
        goto L0046827c;
    }
    if (v11 != 0) {
        goto L00468278;
    }
    this->fn_0045fe20(0x34c5);
    ((int (__stdcall *)(int))this->f14c->fd0)(0xefc0);
    this->f2ec = 1;
    return;
L00468278:
    if (!v9) {
        goto L0046829e;
    }
L0046827c:
    this->fn_0045fe20(0x34c8);
    v21 = this->f14c;
    v22 = 0xefc3;
    goto L00468354;
L0046829e:
    this->fn_0045fe20(0x34ca);
    ((int (__stdcall *)(int))this->f14c->fd0)(0xefc5);
    this->f2ec = 1;
    return;
L004682d3:
    if (v9 != 0) {
        goto L00468302;
    }
    if (v11 != 0) {
        goto L004682fe;
    }
    this->fn_0045fe20(0x34c6);
    v21 = this->f14c;
    v22 = 0xefc1;
    goto L00468354;
L004682fe:
    if (!v9) {
        goto L00468337;
    }
L00468302:
    this->fn_0045fe20(0x34cb);
    ((int (__stdcall *)(int))this->f14c->fd0)(0xefc6);
    this->f2ec = 1;
    return;
L00468337:
    this->fn_0045fe20(0x34c9);
    v21 = this->f14c;
    v22 = 0xefc4;
L00468354:
    ((int (__stdcall *)(int))v21->fd0)(v22);
L0046835a:
    this->f2ec = 1;
L00468364:
    ;
}
