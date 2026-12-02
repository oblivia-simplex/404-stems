// FUN_67fce988 @ 0x67fce988 (782 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fce988(void)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uStack_144;
  int iStack_13c;
  int iStack_134;
  undefined1 uStack_130;
  char cStack_12f;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = _DAT_80591fdc;
  iVar13 = *(int *)(_DAT_80591f60 + 0x38);
  iVar14 = *(int *)(_DAT_80591f60 + 0x3c);
  FUN_68085780(_DAT_80591fdc);
  iVar4 = FUN_68086438();
  if (0 < iVar4) {
    do {
      iVar5 = FUN_680869e0(iVar4,&uStack_130);
      if (iVar5 < 1) break;
    } while (cStack_12f == -0x80);
    FUN_680864b8(iVar4);
    if (0 < iVar5) {
      thunk_EXT_FUN_0000f89e(&uStack_130,0xff);
      iVar4 = FUN_68083d68(iVar3,&uStack_130);
      if (iVar4 != 0) {
        FUN_68085780(iVar3);
        iVar4 = FUN_68086438();
        if (-1 < iVar4) {
          iVar5 = thunk_FUN_67fd5d78(&uStack_130);
          if (iVar5 == 1) {
            thunk_FUN_680a4798(&uStack_130);
          }
          iVar5 = FUN_68060560(&uStack_130);
          if (iVar5 < 0) {
            FUN_680864b8(iVar4);
            _DAT_80591fe4 = 0;
            return;
          }
          uVar6 = FUN_68069e18(iVar4,0xb);
          iVar7 = FUN_680a8728(uVar6 << 3);
          FUN_68086080(iVar4);
          bVar2 = true;
          iStack_134 = 0;
          FUN_68087820((int)(short)iVar3,1,0);
          iVar8 = FUN_6809f938();
          iVar12 = iVar8 * 0x1e0 * iVar13;
          iStack_13c = 0;
          uStack_144 = 0;
LAB_67fcea7c:
          if (bVar2) {
            iVar9 = FUN_680869e0(iVar4,&uStack_30);
            if (0 < iVar9) goto code_r0x67fcea90;
            goto LAB_67fcebc8;
          }
          FUN_680864b8(iVar4);
          FUN_680a8768(iVar7);
LAB_67fcec80:
          thunk_FUN_680a4698(iVar5);
          iVar4 = 0;
LAB_67fcec88:
          thunk_FUN_680a4798(&uStack_130);
          _DAT_80591fe4 = iVar4;
          return;
        }
      }
    }
  }
  _DAT_80591fe4 = 0;
  return;
code_r0x67fcea90:
  uVar10 = uStack_30 & 0xff;
  if ((uStack_30._1_1_ == -0x80) && (bVar2 = true, uVar10 == 0)) goto LAB_67fcea7c;
  if (iStack_13c < iVar12) {
    bVar2 = true;
    if (uStack_144 <= iStack_13c + uVar10) {
      uStack_144 = 1;
    }
    goto LAB_67fceb58;
  }
  if (iVar8 * 0x1e0 * iVar14 <= iStack_13c) {
LAB_67fcebc8:
    FUN_680864b8(iVar4);
    if (iStack_134 < 1) {
      FUN_680a8768(iVar7);
    }
    else {
      iVar4 = thunk_FUN_680a3478(iVar5,iVar7,iStack_134 << 3);
      FUN_680a8768(iVar7);
      if (iVar4 != iStack_134 * 8) goto LAB_67fcec80;
    }
    uStack_2c = 0;
    uStack_30 = 0x8c00;
    iVar4 = thunk_FUN_680a3478(iVar5,&uStack_30,8);
    if (iVar4 != 8) goto LAB_67fcec80;
    FUN_68060540((int)(short)iVar3,0x80591fec);
    sVar1 = (short)iVar14 - (short)iVar13;
    sRam80591fec = sVar1;
    FUN_68069320(0x15,1,0);
    FUN_68069320(0x13,0,0);
    FUN_68069320(0x14,(int)sVar1,0);
    iVar4 = FUN_67fd1600(iVar5);
    thunk_FUN_680a4698(iVar5);
    if (iVar4 == 1) {
      FUN_68069f90(iVar3);
      if (iVar3 != *(short *)(_DAT_80591f60 + 2)) {
        _DAT_80591fe4 = 1;
        return;
      }
      FUN_68087ae8(1);
      _DAT_80591fe4 = 1;
      return;
    }
    goto LAB_67fcec88;
  }
  if (uStack_144 == 1) {
    if (iStack_13c <= iVar12) {
      uStack_144 = 0;
      goto LAB_67fcead0;
    }
    iVar9 = iStack_134 + 1;
    *(uint *)(iVar7 + iStack_134 * 8) = uStack_30;
    *(undefined4 *)(iVar7 + iStack_134 * 8 + 4) = uStack_2c;
    if (iVar9 < (int)(uVar6 & 0x1fffffff)) {
      uStack_144 = 0;
      bVar2 = true;
    }
    else {
      if (iStack_134 < 0) {
        bVar2 = true;
      }
      else {
        iVar11 = thunk_FUN_680a3478(iVar5,iVar7,iVar9 * 8);
        bVar2 = iVar11 + iVar9 * -8 == 0;
      }
      iVar9 = 0;
      uStack_144 = 0;
    }
  }
  else {
LAB_67fcead0:
    bVar2 = true;
    iVar9 = iStack_134;
  }
  iStack_134 = iVar9 + 1;
  *(uint *)(iVar7 + iVar9 * 8) = uStack_30;
  *(undefined4 *)(iVar7 + iVar9 * 8 + 4) = uStack_2c;
  uVar10 = uStack_30 & 0xff;
  if ((int)(uVar6 & 0x1fffffff) <= iStack_134) {
    if (iVar9 < 0) {
      iStack_134 = 0;
      bVar2 = true;
    }
    else {
      iVar9 = thunk_FUN_680a3478(iVar5,iVar7,iStack_134 * 8);
      uVar10 = uStack_30 & 0xff;
      bVar2 = iVar9 + iStack_134 * -8 == 0;
      iStack_134 = 0;
    }
  }
LAB_67fceb58:
  iStack_13c = iStack_13c + uVar10;
  goto LAB_67fcea7c;
}

