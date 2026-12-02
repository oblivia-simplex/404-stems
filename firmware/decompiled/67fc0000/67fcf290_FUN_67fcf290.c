// FUN_67fcf290 @ 0x67fcf290 (812 bytes)

/* WARNING: Removing unreachable block (ram,0x67fcf3e0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcf290(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short asStack_138 [2];
  undefined1 uStack_134;
  undefined1 uStack_130;
  char cStack_12f;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = _DAT_80591fdc;
  FUN_68085780(_DAT_80591fdc);
  iVar3 = FUN_68086438();
  if (0 < iVar3) {
    do {
      iVar4 = FUN_680869e0(iVar3,&uStack_130);
      if (iVar4 < 1) break;
    } while (cStack_12f == -0x80);
    FUN_680864b8(iVar3);
    if (0 < iVar4) {
      thunk_EXT_FUN_0000f89e(&uStack_130,0xff);
      iVar3 = FUN_68083d68(iVar2,&uStack_130);
      if (iVar3 != 0) {
        FUN_68085780(iVar2);
        iVar3 = FUN_68086438();
        if (-1 < iVar3) {
          iVar4 = thunk_FUN_67fd5d78(&uStack_130);
          if (iVar4 == 1) {
            thunk_FUN_680a4798(&uStack_130);
          }
          iVar4 = FUN_68060560(&uStack_130);
          if (iVar4 < 0) {
            FUN_680864b8(iVar3);
            _DAT_80591fe4 = 0;
            return;
          }
          uVar5 = FUN_68069e18(iVar3,0xb);
          iVar6 = FUN_680a8728(uVar5 << 3);
          FUN_68086080(iVar3);
          FUN_68060540((int)(short)iVar2,asStack_138);
          iVar7 = FUN_6809f938(uStack_134);
          iVar12 = asStack_138[0] * iVar7 * 0x1e0;
          iVar7 = 0;
          iVar10 = 0;
LAB_67fcf36c:
          iVar9 = iVar7;
          iVar7 = FUN_680869e0(iVar3,&uStack_30);
          if (0 < iVar7) {
            do {
              if (uStack_30._1_1_ == -0x80) {
                if ((uStack_30 & 0xff) != 0) goto LAB_67fcf39e;
              }
              else if (uStack_30._1_1_ != -0x74) goto LAB_67fcf39e;
              iVar7 = FUN_680869e0(iVar3,&uStack_30);
              if (iVar7 < 1) break;
            } while( true );
          }
          bVar1 = true;
          goto LAB_67fcf426;
        }
      }
    }
  }
  _DAT_80591fe4 = 0;
  return;
LAB_67fcf39e:
  iVar8 = (uStack_30 & 0xff) + iVar10;
  if (iVar12 < iVar8) {
    uStack_30 = CONCAT31(uStack_30._1_3_,(char)iVar12 - (char)iVar10);
    thunk_EXT_FUN_0000e668(s_Pattern_DUplicate_fix_total_leng_67fcf5c8,iVar12,iVar10);
    iVar8 = (uStack_30 & 0xff) + iVar10;
  }
  iVar11 = iVar9 + 1;
  *(uint *)(iVar6 + iVar9 * 8) = uStack_30;
  *(undefined4 *)(iVar6 + iVar9 * 8 + 4) = uStack_2c;
  iVar7 = iVar11;
  iVar10 = iVar8;
  if (iVar11 < (int)(uVar5 & 0x1fffffff)) goto LAB_67fcf36c;
  if (iVar9 < 0) {
    iVar7 = 0;
    goto LAB_67fcf36c;
  }
  iVar9 = thunk_FUN_680a3478(iVar4,iVar6,iVar11 * 8);
  iVar7 = 0;
  if (iVar9 + iVar11 * -8 != 0) goto LAB_67fcf412;
  goto LAB_67fcf36c;
code_r0x67fcf448:
  bVar1 = true;
  iVar9 = iVar7;
  if ((char)uStack_30 != '\0') {
LAB_67fcf452:
    iVar10 = iVar7 + 1;
    *(uint *)(iVar6 + iVar7 * 8) = uStack_30;
    bVar1 = true;
    *(undefined4 *)(iVar6 + iVar7 * 8 + 4) = uStack_2c;
    iVar9 = iVar10;
    if ((int)(uVar5 & 0x1fffffff) <= iVar10) {
      bVar1 = true;
      iVar9 = 0;
      if (-1 < iVar7) {
        iVar7 = thunk_FUN_680a3478(iVar4,iVar6,iVar10 * 8);
        bVar1 = iVar7 + iVar10 * -8 == 0;
        iVar9 = 0;
      }
    }
  }
  goto LAB_67fcf430;
LAB_67fcf412:
  iVar9 = 0;
  bVar1 = false;
LAB_67fcf426:
  FUN_68086080(iVar3);
LAB_67fcf430:
  iVar7 = iVar9;
  if (bVar1) {
    iVar10 = FUN_680869e0(iVar3,&uStack_30);
    if (0 < iVar10) {
      if (uStack_30._1_1_ == -0x80) goto code_r0x67fcf448;
      goto LAB_67fcf452;
    }
    FUN_680864b8(iVar3);
    if (iVar7 < 1) {
      FUN_680a8768(iVar6);
    }
    else {
      iVar3 = thunk_FUN_680a3478(iVar4,iVar6,iVar7 << 3);
      FUN_680a8768(iVar6);
      if (iVar3 != iVar7 * 8) goto LAB_67fcf5a4;
    }
    uStack_2c = 0;
    uStack_30 = 0x8c00;
    iVar3 = thunk_FUN_680a3478(iVar4,&uStack_30,8);
    if (iVar3 != 8) goto LAB_67fcf5a4;
    FUN_68060540((int)(short)iVar2,0x80591fec);
    sRam80591fec = sRam80591fec << 1;
    FUN_68069320(0x15,1,0);
    FUN_68069320(0x13,0,0);
    FUN_68069320(0x14,(int)sRam80591fec,0);
    FUN_68060458(0x80591fec,1,0,(int)sRam80591fec);
    DAT_80591ff3 = 1;
    DAT_80591ff0 = FUN_68094710(0x19,0);
    iVar3 = thunk_FUN_680a3478(iVar4,0x80591fec,8);
    thunk_FUN_680a4698(iVar4);
    if (iVar3 == 8) {
      FUN_68069f90(iVar2);
      if (iVar2 == *(short *)(_DAT_80591f60 + 2)) {
        FUN_68087ae8(1);
        _DAT_80591fe4 = 1;
        return;
      }
      _DAT_80591fe4 = 1;
      return;
    }
  }
  else {
    FUN_680864b8(iVar3);
    FUN_680a8768(iVar6);
LAB_67fcf5a4:
    thunk_FUN_680a4698(iVar4);
  }
  thunk_FUN_680a4798(&uStack_130);
  _DAT_80591fe4 = 0;
  return;
}

