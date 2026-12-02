// FUN_68026590 @ 0x68026590 (22 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68026590(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte bStack_38;
  byte bStack_37;
  byte bStack_36;
  int iStack_30;
  short sStack_2c;
  undefined4 uStack_2a;
  uint uStack_20;
  uint uStack_1c;
  int iStack_18;
  
  uVar5 = func_0x68011c48();
  iVar7 = _DAT_80592044;
  switch(uVar5) {
  case 0:
    iVar9 = FUN_68085758();
    iVar7 = (iVar7 * iVar9) / 100;
    iVar9 = FUN_67fddc90();
    if (0 < iVar9) {
      iVar7 = 0;
    }
    iVar6 = FUN_68085758();
    iVar9 = iVar7;
    if (-1 < iVar7) {
      iVar9 = -1;
    }
    if (-1 < iVar6) {
      iVar9 = iVar7;
    }
    iVar7 = FUN_68085758();
    iStack_18 = iVar9;
    if (iVar9 < 1) {
      iStack_18 = 1;
    }
    if (iVar7 < 1) {
      iStack_18 = iVar9;
    }
    if (iStack_18 == 0) {
      uStack_1c = (uint)DAT_8059200a;
    }
    else {
      uStack_1c = 0;
      DAT_8059200a = 0;
    }
    uStack_20 = (uint)DAT_80592009;
    FUN_68058ec0((int)sRam8059200e,(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
    iVar9 = FUN_68085758();
    iVar7 = _DAT_80592084;
    if (-1 < iVar9) {
      return;
    }
    uVar5 = FUN_68085780((int)*(short *)(_DAT_80591f60 + 2));
    _DAT_8059208c = FUN_68085530(uVar5,1);
    _DAT_80592084 = iVar7;
    thunk_EXT_FUN_0000f89e(0x80b1426c,0x80);
    thunk_EXT_FUN_0000f89e(0x80b683dc,0x4000);
    FUN_680860b8(iVar7,&sStack_2c);
    uStack_2a = 1;
    sStack_2c = sStack_2c + 1;
    iVar6 = FUN_6806b8d0(&sStack_2c);
    iVar9 = _DAT_802e7444 * _DAT_802e7434 + iVar7;
    if (iVar6 < iVar9) {
      iVar9 = iVar6;
    }
    _DAT_802e743c = (iVar9 - iVar7) / _DAT_802e7444;
    FUN_68085780((int)*(short *)(_DAT_80591f60 + 2));
    uVar5 = FUN_68086438();
    iStack_30 = iVar7;
    iVar6 = FUN_68084f78(uVar5,&iStack_30);
    if (iVar6 == 1) {
      if (iStack_30 != iVar7) {
        FUN_68084fd0(uVar5,&bStack_38);
        iStack_30 = (uint)bStack_38 + iStack_30;
        FUN_68083e88(uVar5);
        iVar7 = iStack_30;
      }
      while ((iVar7 < iVar9 && (iVar7 = FUN_68084fd0(uVar5,&bStack_38), iVar7 == 1))) {
        if ((-1 < (char)bStack_37) &&
           ((_DAT_80592084 <= iStack_30 &&
            (iStack_30 < _DAT_802e7444 * _DAT_802e743c + _DAT_80592084)))) {
          iVar6 = _DAT_802e743c + -1;
          iVar7 = iVar6;
          if (1 < _DAT_802e743c) {
            iVar13 = iStack_30 - _DAT_80592084;
            iVar10 = iVar6;
            if (iVar6 < 2) {
              iVar10 = 1;
            }
            iVar8 = 0x10;
            iVar11 = 0;
            do {
              if (((*(int *)(iVar8 + -0x7f4d7350) <= iVar13) &&
                  (iVar7 = iVar11, iVar13 < *(int *)(iVar11 * 4 + -0x7f4d733c))) ||
                 (iVar12 = iVar11 - iVar10, iVar7 = iVar6, iVar12 == -1)) break;
              iVar1 = iVar11 * 4;
              if ((*(int *)(iVar1 + -0x7f4d733c) <= iVar13) &&
                 (iVar13 < *(int *)(iVar1 + -0x7f4d7338))) {
                iVar7 = iVar11 + 1;
                break;
              }
              if (iVar12 == -2) break;
              if ((*(int *)(iVar1 + -0x7f4d7338) <= iVar13) &&
                 (iVar13 < *(int *)(iVar1 + -0x7f4d7334))) {
                iVar7 = iVar11 + 2;
                break;
              }
              if (iVar12 == -3) break;
              if ((*(int *)(iVar1 + -0x7f4d7334) <= iVar13) &&
                 (iVar13 < *(int *)(&DAT_80b28cc0 + iVar8))) {
                iVar7 = iVar11 + 3;
                break;
              }
              iVar11 = iVar11 + 4;
              iVar8 = iVar8 + 0x10;
            } while (iVar11 != iVar10);
          }
          iVar6 = iVar7 * 0x100 + -0x7f497c24;
          uVar2 = *(ushort *)(iVar7 * 2 + -0x7f4ebd94);
          uVar3 = (ushort)(1 << (bStack_36 & 0x3f)) | *(ushort *)(iVar6 + (uint)bStack_37 * 2);
          *(ushort *)(iVar6 + (uint)bStack_37 * 2) = uVar3;
          *(ushort *)(iVar7 * 2 + -0x7f4ebd94) = uVar3 | uVar2;
        }
        iStack_30 = iStack_30 + (uint)bStack_38;
        FUN_68083e88(uVar5);
        iVar7 = iStack_30;
      }
    }
    FUN_680864b8(uVar5);
    return;
  case 1:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e << 1),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044)
    ;
    iVar7 = (int)_DAT_80592010;
    iVar9 = (int)DAT_80592008;
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    sVar4 = sRam8059200e * 2 + 1;
    goto code_r0x68026ca4;
  case 2:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e * 3),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
    break;
  case 3:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e * 3),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e * 3 + 1),(int)_DAT_80592010,(int)DAT_80592008,
                 _DAT_80592044);
    goto code_r0x680267e4;
  case 4:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e * 3),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
    goto code_r0x680267c2;
  case 5:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e * 3),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
    goto code_r0x68026772;
  case 6:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e * 3),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
code_r0x68026772:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e * 3 + 1),(int)_DAT_80592010,(int)DAT_80592008,
                 _DAT_80592044);
    goto code_r0x68026848;
  case 7:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e * 3),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
code_r0x680267c2:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e * 3 + 1),(int)_DAT_80592010,(int)DAT_80592008,
                 _DAT_80592044);
code_r0x680267e4:
    sVar4 = sRam8059200e * 3 + 2;
code_r0x68026c18:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)sVar4,(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
    return;
  case 8:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e * 3),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
    break;
  case 9:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e << 2),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044)
    ;
    goto code_r0x68026a94;
  case 10:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e << 2),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044)
    ;
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e * 4 + 1),(int)_DAT_80592010,(int)DAT_80592008,
                 _DAT_80592044);
    goto code_r0x680269a4;
  case 0xb:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e << 2),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044)
    ;
    goto code_r0x68026984;
  case 0xc:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e << 2),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044)
    ;
    goto code_r0x68026bc4;
  case 0xd:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e << 2),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044)
    ;
    goto code_r0x68026b78;
  case 0xe:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e << 2),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044)
    ;
code_r0x68026984:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e * 4 + 1),(int)_DAT_80592010,(int)DAT_80592008,
                 _DAT_80592044);
code_r0x680269a4:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e * 4 + 2),(int)_DAT_80592010,(int)DAT_80592008,
                 _DAT_80592044);
code_r0x68026c04:
    sVar4 = sRam8059200e * 4 + 3;
    goto code_r0x68026c18;
  case 0xf:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e << 2),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044)
    ;
    goto code_r0x68026a48;
  case 0x10:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e << 2),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044)
    ;
    goto code_r0x68026ae0;
  case 0x11:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e << 2),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044)
    ;
code_r0x68026a48:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e * 4 + 1),(int)_DAT_80592010,(int)DAT_80592008,
                 _DAT_80592044);
    goto code_r0x68026be4;
  case 0x12:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e << 2),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044)
    ;
code_r0x68026a94:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e * 4 + 1),(int)_DAT_80592010,(int)DAT_80592008,
                 _DAT_80592044);
code_r0x68026b00:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e * 4 + 2),(int)_DAT_80592010,(int)DAT_80592008,
                 _DAT_80592044);
code_r0x68026c90:
    iVar7 = (int)_DAT_80592010;
    iVar9 = (int)DAT_80592008;
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    sVar4 = sRam8059200e * 4 + 3;
    goto code_r0x68026ca4;
  case 0x13:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e << 2),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044)
    ;
code_r0x68026ae0:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e * 4 + 1),(int)_DAT_80592010,(int)DAT_80592008,
                 _DAT_80592044);
    goto code_r0x68026b00;
  case 0x14:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e << 2),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044)
    ;
    goto code_r0x68026c50;
  case 0x15:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e << 2),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044)
    ;
code_r0x68026b78:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e * 4 + 1),(int)_DAT_80592010,(int)DAT_80592008,
                 _DAT_80592044);
code_r0x68026c70:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e * 4 + 2),(int)_DAT_80592010,(int)DAT_80592008,
                 _DAT_80592044);
    goto code_r0x68026c90;
  case 0x16:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e << 2),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044)
    ;
code_r0x68026bc4:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e * 4 + 1),(int)_DAT_80592010,(int)DAT_80592008,
                 _DAT_80592044);
code_r0x68026be4:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e * 4 + 2),(int)_DAT_80592010,(int)DAT_80592008,
                 _DAT_80592044);
    goto code_r0x68026c04;
  case 0x17:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_680582b8((int)(short)(sRam8059200e << 2),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044)
    ;
code_r0x68026c50:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    iStack_18 = 0;
    FUN_68058ec0((int)(short)(sRam8059200e * 4 + 1),(int)_DAT_80592010,(int)DAT_80592008,
                 _DAT_80592044);
    goto code_r0x68026c70;
  default:
    return;
  }
  uStack_20 = (uint)DAT_80592009;
  uStack_1c = (uint)DAT_8059200a;
  iStack_18 = 0;
  FUN_68058ec0((int)(short)(sRam8059200e * 3 + 1),(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044
              );
code_r0x68026848:
  iVar7 = (int)_DAT_80592010;
  iVar9 = (int)DAT_80592008;
  uStack_20 = (uint)DAT_80592009;
  uStack_1c = (uint)DAT_8059200a;
  sVar4 = sRam8059200e * 3 + 2;
code_r0x68026ca4:
  iStack_18 = 0;
  FUN_68058ec0((int)sVar4,iVar7,iVar9,_DAT_80592044);
  return;
}

