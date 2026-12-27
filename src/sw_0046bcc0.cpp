// 0x0046bcc0 OPEN flags=/O2 size=404
// OPEN: DIFFERENT size differs: the object's function "?fn_0046bcc0@@YGPAUS1@@PAU1@@Z" is 464 bytes, declared 404 (if the 60 extra bytes are the file's own static init and exit code, declare behind=60 on the header line); DISTANCE order=118 size=60 slots=1 regs_local=25 regs_eval=2 bytes=322
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { int unk0[16]; S1 *f40; int unk44; int unk48; int f4c; S1 *f50; int unk54; int unk58; S1 *f5c; };
struct S2 { int unk0[114]; int f1c8; };
extern unsigned char g_0046be54[];
extern int g_00541d9c;
extern int g_00583fb0;
extern S2 *g_005d2fa0;
int __stdcall fn_0052760e(int);

S1 *__stdcall fn_0046bcc0(S1 *p1)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S1 *v5;
    int v6;
    int v7;
    int v10;
    S1 *v13;
    int v15;
    int v16;
    S1 *v17;
    int v18;
    int v19;
    S1 *v23;
    S1 *v24;

    v0 = p1->f50;
    v1 = 0;
    v2 = 0;
    if ((int)v0 <= 0) {
        v1 = 0;
        goto L0046bd42;
    }
    v3 = 0;
    do {
        v4 = p1->f4c;
        v5 = (S1 *)((int *)v4)[v3];
        v6 = (int)((class CDataObject *)v5)->GetByteProperty(0, 0);
        v7 = v6 & 0xff;
        if ((unsigned int)v7 > 51) {
            goto L0046bd1d;
        }
        switch (v7) {
        case 0:
        case 1:
            v1 = 1;
            goto L0046bd39;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 0x33:
            goto L0046bd09;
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
            goto L0046bd1d;
        }
L0046bd09:
        v2 = 1;
        goto L0046bd39;
L0046bd1d:
        if (!(int)((class CDataObject *)v5)->GetByteProperty(8, 0)) {
            goto L0046bd39;
        }
        ((class CDataObject *)v5)->SetProperty(8, (unsigned char)0);
L0046bd39:
        v3 = v3 + 1;
    } while (v3 < (int)v0);
L0046bd42:
    if (v1 != 0) {
        goto L0046bd5f;
    }
    if (v2 != 0) {
        if (!v1) {
            v10 = g_00541d9c;
L0046bd75:
            if (v2) {
                ((int (__stdcall *)(int, int))v10)(0x32, 2);
            }
            if (v1) {
                if (!v2) {
                    goto L0046bd99;
                }
                ((int (__stdcall *)(int, int))v10)(0x32, 3);
            }
L0046bd99:
            p1->f5c = 0;
            p1->f40 = 0;
            v23 = p1->f50;
            v13 = p1;
            p1 = 0;
            if ((int)v23 <= 0) {
                v24 = 0;
                goto L0046be2b;
            }
            v24 = 0;
            v15 = 7;
L0046bdb1:
            v16 = v13->f4c;
            v17 = (S1 *)((int *)v16)[(int)p1];
            if (!fn_0052760e((int)&g_00583fb0)) {
                goto L0046be1b;
            }
            v18 = (int)((class CDataObject *)v17)->GetByteProperty(0, 0);
            v19 = v18 & 0xff;
            if (!g_005d2fa0->f1c8) {
                if (v19) {
                    if (v19 == 1) {
                        goto L0046be13;
                    }
                    if (v19 != 4) {
                        if (v19 != 5) {
                            goto L0046be1b;
                        }
                    }
                }
L0046be13:
                if (v19 >= v15) {
                    goto L0046be1b;
                }
L0046be17:
                v24 = v17;
                v15 = v19;
L0046be1b:
                v23 = (S1 *)((int)p1 + 1);
                p1 = v23;
                if ((int)v23 < (int)v13->f50) {
                    goto L0046bdb1;
                }
L0046be2b:
                if (!v24) {
                    return v23;
                }
                v13->f5c = v24;
                v13->f40 = (S1 *)2;
                return v23;
            }
            if (v19) {
                if (v19 == 2) {
                    goto L0046bdfa;
                }
                if (v19 != 4) {
                    goto L0046be1b;
                }
            }
L0046bdfa:
            if (v19 >= v15) {
                goto L0046be1b;
            }
            goto L0046be17;
        }
L0046bd5f:
        v10 = g_00541d9c;
        ((class CDataObject *)p1)->SetProperty(0x32, (unsigned char)1);
        goto L0046bd75;
    }
    ((class CDataObject *)p1)->SetProperty(0x32, (unsigned char)v1);
    goto L0046bd99;
}
