// FUN_6802b5d8 @ 0x6802b5d8 (22 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6802b5d8(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bStack_38;
  byte bStack_37;
  byte bStack_36;
  int iStack_30;
  short sStack_2c;
  undefined4 uStack_2a;
  uint uStack_20;
  uint uStack_1c;
  
  uVar5 = func_0x68011c48();
  switch(uVar5) {
  case 0:
    iVar6 = FUN_67fddc90();
    iVar7 = _DAT_80592044;
    if (iVar6 == 0) {
      iVar6 = FUN_68085758();
      _DAT_80592040 = (iVar7 * iVar6) / 100 + _DAT_80592040;
      if (_DAT_80592040 < *(int *)(_DAT_80591f60 + 0x44)) {
        _DAT_80592040 = _DAT_80592040 + *(int *)(_DAT_80591f60 + 0x48);
      }
    }
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    FUN_680856d8(_DAT_80592040,(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
    iVar6 = FUN_68085758();
    iVar7 = _DAT_80592084;
    if (-1 < iVar6) {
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
    iVar4 = FUN_6806b8d0(&sStack_2c);
    iVar6 = _DAT_802e7444 * _DAT_802e7434 + iVar7;
    if (iVar4 < iVar6) {
      iVar6 = iVar4;
    }
    _DAT_802e743c = (iVar6 - iVar7) / _DAT_802e7444;
    FUN_68085780((int)*(short *)(_DAT_80591f60 + 2));
    uVar5 = FUN_68086438();
    iStack_30 = iVar7;
    iVar4 = FUN_68084f78(uVar5,&iStack_30);
    if (iVar4 == 1) {
      if (iStack_30 != iVar7) {
        FUN_68084fd0(uVar5,&bStack_38);
        iStack_30 = (uint)bStack_38 + iStack_30;
        FUN_68083e88(uVar5);
        iVar7 = iStack_30;
      }
      while ((iVar7 < iVar6 && (iVar7 = FUN_68084fd0(uVar5,&bStack_38), iVar7 == 1))) {
        if ((-1 < (char)bStack_37) &&
           ((_DAT_80592084 <= iStack_30 &&
            (iStack_30 < _DAT_802e7444 * _DAT_802e743c + _DAT_80592084)))) {
          iVar4 = _DAT_802e743c + -1;
          iVar7 = iVar4;
          if (1 < _DAT_802e743c) {
            iVar12 = iStack_30 - _DAT_80592084;
            iVar9 = iVar4;
            if (iVar4 < 2) {
              iVar9 = 1;
            }
            iVar8 = 0x10;
            iVar10 = 0;
            do {
              if (((*(int *)(iVar8 + -0x7f4d7350) <= iVar12) &&
                  (iVar7 = iVar10, iVar12 < *(int *)(iVar10 * 4 + -0x7f4d733c))) ||
                 (iVar11 = iVar10 - iVar9, iVar7 = iVar4, iVar11 == -1)) break;
              iVar1 = iVar10 * 4;
              if ((*(int *)(iVar1 + -0x7f4d733c) <= iVar12) &&
                 (iVar12 < *(int *)(iVar1 + -0x7f4d7338))) {
                iVar7 = iVar10 + 1;
                break;
              }
              if (iVar11 == -2) break;
              if ((*(int *)(iVar1 + -0x7f4d7338) <= iVar12) &&
                 (iVar12 < *(int *)(iVar1 + -0x7f4d7334))) {
                iVar7 = iVar10 + 2;
                break;
              }
              if (iVar11 == -3) break;
              if ((*(int *)(iVar1 + -0x7f4d7334) <= iVar12) &&
                 (iVar12 < *(int *)(&DAT_80b28cc0 + iVar8))) {
                iVar7 = iVar10 + 3;
                break;
              }
              iVar10 = iVar10 + 4;
              iVar8 = iVar8 + 0x10;
            } while (iVar10 != iVar9);
          }
          iVar4 = iVar7 * 0x100 + -0x7f497c24;
          uVar2 = *(ushort *)(iVar7 * 2 + -0x7f4ebd94);
          uVar3 = (ushort)(1 << (bStack_36 & 0x3f)) | *(ushort *)(iVar4 + (uint)bStack_37 * 2);
          *(ushort *)(iVar4 + (uint)bStack_37 * 2) = uVar3;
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
    FUN_680856d8(_DAT_80592040,(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
    iVar7 = _DAT_80592040;
    iVar6 = FUN_68085138();
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    FUN_680856d8(iVar6 + iVar7,(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
    return;
  case 2:
  case 0x11:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    FUN_680856d8(_DAT_80592040,(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
    break;
  case 3:
  case 10:
    iVar7 = _DAT_80592040;
    goto code_r0x6802b850;
  case 4:
  case 0xb:
    goto code_r0x6802b6ac;
  case 5:
  case 0xc:
    goto code_r0x6802b6da;
  case 6:
  case 0x16:
    iVar7 = _DAT_80592040;
    goto code_r0x6802b6d0;
  case 7:
  case 0xe:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    FUN_680856d8(_DAT_80592040,(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
code_r0x6802b6ac:
    iVar6 = _DAT_80592040;
    iVar7 = FUN_68085138();
code_r0x6802b840:
    iVar7 = iVar7 + iVar6;
    goto code_r0x6802b850;
  case 8:
  case 0xf:
    break;
  case 9:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    FUN_680856d8(_DAT_80592040,(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
    goto code_r0x6802b78c;
  case 0xd:
    goto code_r0x6802b836;
  case 0x10:
    goto code_r0x6802b7c4;
  case 0x12:
code_r0x6802b78c:
    iVar6 = _DAT_80592040;
    iVar7 = FUN_68085138();
    iVar7 = iVar7 + iVar6;
code_r0x6802b7ba:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    FUN_680856d8(iVar7,(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
code_r0x6802b7c4:
    iVar7 = _DAT_80592040;
    iVar6 = FUN_68085138();
    iVar7 = iVar7 + iVar6 * 2;
code_r0x6802b82c:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    FUN_680856d8(iVar7,(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
code_r0x6802b836:
    iVar6 = _DAT_80592040;
    iVar7 = FUN_68085138();
    iVar7 = iVar7 * 3;
    goto code_r0x6802b840;
  case 0x13:
    iVar7 = _DAT_80592040;
    goto code_r0x6802b7ba;
  case 0x14:
    uStack_20 = (uint)DAT_80592009;
    uStack_1c = (uint)DAT_8059200a;
    FUN_680856d8(_DAT_80592040,(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
    goto code_r0x6802b818;
  case 0x15:
    iVar7 = _DAT_80592040;
    goto code_r0x6802b82c;
  case 0x17:
code_r0x6802b818:
    iVar6 = _DAT_80592040;
    iVar7 = FUN_68085138();
    iVar7 = iVar7 + iVar6;
    goto code_r0x6802b82c;
  default:
    return;
  }
  iVar6 = _DAT_80592040;
  iVar7 = FUN_68085138();
  iVar7 = iVar7 + iVar6;
code_r0x6802b6d0:
  uStack_20 = (uint)DAT_80592009;
  uStack_1c = (uint)DAT_8059200a;
  FUN_680856d8(iVar7,(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
code_r0x6802b6da:
  iVar7 = _DAT_80592040;
  iVar6 = FUN_68085138();
  iVar7 = iVar7 + iVar6 * 2;
code_r0x6802b850:
  uStack_20 = (uint)DAT_80592009;
  uStack_1c = (uint)DAT_8059200a;
  FUN_680856d8(iVar7,(int)_DAT_80592010,(int)DAT_80592008,_DAT_80592044);
  return;
}

