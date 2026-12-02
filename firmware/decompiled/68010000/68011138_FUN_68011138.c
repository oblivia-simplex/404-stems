// FUN_68011138 @ 0x68011138 (38 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68011138(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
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
  
  switch(param_1) {
  case 0:
    uVar4 = 0x78;
    _DAT_802e7434 = 0x10;
    uVar8 = 0;
    iVar6 = 0x78;
    break;
  case 1:
    _DAT_802e7434 = 0x20;
    uVar4 = 0x3c;
    uVar8 = 1;
    iVar6 = 0x3c;
    break;
  case 2:
    _DAT_802e7430 = 0x10;
    _DAT_802e7434 = 0x30;
    _DAT_802e744c = 0x30;
    iVar6 = 0x28;
    FUN_6801ea00(param_2,0x28,2);
    _DAT_802e7450 = 0x28;
    goto code_r0x680111ac;
  case 3:
    uVar4 = 0x1e;
    uVar8 = 3;
    iVar6 = 0x1e;
    _DAT_802e7434 = 0x40;
    break;
  default:
    goto SUB_67fde258;
  }
  _DAT_802e744c = 0x40;
  _DAT_802e7430 = 0x10;
  FUN_6801ea00(param_2,uVar4,uVar8);
  _DAT_802e7450 = 0x1e;
code_r0x680111ac:
  _DAT_802e7440 = 0x78;
  _DAT_802e7444 = iVar6;
SUB_67fde258:
  iVar6 = _DAT_80592084;
  uVar4 = FUN_68085780((int)*(short *)(_DAT_80591f60 + 2));
  _DAT_8059208c = FUN_68085530(uVar4,1);
  _DAT_80592084 = iVar6;
  thunk_EXT_FUN_0000f89e(0x80b1426c,0x80);
  thunk_EXT_FUN_0000f89e(0x80b683dc,0x4000);
  FUN_680860b8(iVar6,&sStack_2c);
  uStack_2a = 1;
  sStack_2c = sStack_2c + 1;
  iVar5 = FUN_6806b8d0(&sStack_2c);
  iVar13 = _DAT_802e7444 * _DAT_802e7434 + iVar6;
  if (iVar5 < iVar13) {
    iVar13 = iVar5;
  }
  _DAT_802e743c = (iVar13 - iVar6) / _DAT_802e7444;
  FUN_68085780((int)*(short *)(_DAT_80591f60 + 2));
  uVar4 = FUN_68086438();
  iStack_30 = iVar6;
  iVar5 = FUN_68084f78(uVar4,&iStack_30);
  if (iVar5 == 1) {
    if (iStack_30 != iVar6) {
      FUN_68084fd0(uVar4,&bStack_38);
      iStack_30 = (uint)bStack_38 + iStack_30;
      FUN_68083e88(uVar4);
      iVar6 = iStack_30;
    }
    while ((iVar6 < iVar13 && (iVar6 = FUN_68084fd0(uVar4,&bStack_38), iVar6 == 1))) {
      if ((-1 < (char)bStack_37) &&
         ((_DAT_80592084 <= iStack_30 && (iStack_30 < _DAT_802e7444 * _DAT_802e743c + _DAT_80592084)
          ))) {
        iVar5 = _DAT_802e743c + -1;
        iVar6 = iVar5;
        if (1 < _DAT_802e743c) {
          iVar12 = iStack_30 - _DAT_80592084;
          iVar9 = iVar5;
          if (iVar5 < 2) {
            iVar9 = 1;
          }
          iVar7 = 0x10;
          iVar10 = 0;
          do {
            if (((*(int *)(iVar7 + -0x7f4d7350) <= iVar12) &&
                (iVar6 = iVar10, iVar12 < *(int *)(iVar10 * 4 + -0x7f4d733c))) ||
               (iVar11 = iVar10 - iVar9, iVar6 = iVar5, iVar11 == -1)) break;
            iVar1 = iVar10 * 4;
            if ((*(int *)(iVar1 + -0x7f4d733c) <= iVar12) &&
               (iVar12 < *(int *)(iVar1 + -0x7f4d7338))) {
              iVar6 = iVar10 + 1;
              break;
            }
            if (iVar11 == -2) break;
            if ((*(int *)(iVar1 + -0x7f4d7338) <= iVar12) &&
               (iVar12 < *(int *)(iVar1 + -0x7f4d7334))) {
              iVar6 = iVar10 + 2;
              break;
            }
            if (iVar11 == -3) break;
            if ((*(int *)(iVar1 + -0x7f4d7334) <= iVar12) &&
               (iVar12 < *(int *)(&DAT_80b28cc0 + iVar7))) {
              iVar6 = iVar10 + 3;
              break;
            }
            iVar10 = iVar10 + 4;
            iVar7 = iVar7 + 0x10;
          } while (iVar10 != iVar9);
        }
        iVar5 = iVar6 * 0x100 + -0x7f497c24;
        uVar2 = *(ushort *)(iVar6 * 2 + -0x7f4ebd94);
        uVar3 = (ushort)(1 << (bStack_36 & 0x3f)) | *(ushort *)(iVar5 + (uint)bStack_37 * 2);
        *(ushort *)(iVar5 + (uint)bStack_37 * 2) = uVar3;
        *(ushort *)(iVar6 * 2 + -0x7f4ebd94) = uVar3 | uVar2;
      }
      iStack_30 = iStack_30 + (uint)bStack_38;
      FUN_68083e88(uVar4);
      iVar6 = iStack_30;
    }
  }
  FUN_680864b8(uVar4);
  return;
}

