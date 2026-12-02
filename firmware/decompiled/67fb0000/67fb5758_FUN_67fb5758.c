// FUN_67fb5758 @ 0x67fb5758 (594 bytes)

/* WARNING: Removing unreachable block (ram,0x67fb57f4) */
/* WARNING: Removing unreachable block (ram,0x67fb5818) */
/* WARNING: Removing unreachable block (ram,0x67fb5846) */

longlong FUN_67fb5758(int *param_1,byte *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  int local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint local_3c;
  int *piStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  uint local_28;
  
  if (*param_2 == 0xff) {
    iVar9 = 0;
  }
  else {
    iVar9 = 0;
    pbVar4 = param_2;
    while( true ) {
      pbVar4 = pbVar4 + 1;
      if (*pbVar4 == 0xff) break;
      iVar9 = (uint)*pbVar4 + iVar9 * 10;
    }
    if (*param_2 == 0x2d) {
      iVar9 = -iVar9;
    }
  }
  bVar1 = *param_3;
  uVar2 = 0;
  bVar10 = false;
  if ((bVar1 == 0x2d) || (pbVar4 = param_3, bVar1 == 0x2b)) {
    pbVar4 = param_3 + 1;
    bVar10 = bVar1 == 0x2d;
  }
  while( true ) {
    iVar7 = (int)(uVar2 >> 0x20);
    if (*pbVar4 == 0xff) break;
    uVar2 = (uVar2 & 0xffffffff) * 10 + CONCAT44(iVar7 * 10,(uint)*pbVar4);
    pbVar4 = pbVar4 + 1;
  }
  iVar9 = iVar9 + param_4;
  if ((int)uVar2 != 0 || iVar7 != 0) {
    piStack_34 = param_1;
    pbStack_30 = param_2;
    pbStack_2c = param_3;
    local_28 = param_4;
    if (iVar9 < -500) {
      param_1[1] = (uint)bVar10 << 0x1f;
      *param_1 = 0;
      puVar3 = (undefined4 *)FUN_67fb2b24();
      *puVar3 = 2;
      uVar5 = 0x18;
    }
    else {
      if (iVar9 < 0x1f5) {
        local_3c = 0;
        iVar6 = iVar9;
        if (iVar9 < 0) {
          iVar6 = -iVar9;
        }
        FUN_67fb5494(&local_48,iVar6,0);
        local_54 = local_48;
        uStack_50 = uStack_44;
        uStack_4c = uStack_40;
        local_60 = 0x403e;
        if (iVar7 == 0) {
          uVar2 = uVar2 << 0x20;
          local_60 = 0x401e;
        }
        if ((uVar2 & 0xffff000000000000) == 0) {
          uVar2 = uVar2 << 0x10;
          local_60 = local_60 + -0x10;
        }
        if ((uVar2 & 0xff00000000000000) == 0) {
          uVar2 = uVar2 << 8;
          local_60 = local_60 + -8;
        }
        if ((uVar2 & 0xf000000000000000) == 0) {
          uVar2 = uVar2 << 4;
          local_60 = local_60 + -4;
        }
        if ((uVar2 & 0xc000000000000000) == 0) {
          uVar2 = uVar2 << 2;
          local_60 = local_60 + -2;
        }
        uVar5 = (uint)uVar2;
        if ((uVar2 & 0x8000000000000000) == 0) {
          uVar2 = CONCAT44((int)(uVar2 >> 0x20) * 2 + (uint)CARRY4(uVar5,uVar5),uVar5 * 2);
          local_60 = local_60 + -1;
        }
        local_5c = (undefined4)(uVar2 >> 0x20);
        uStack_58 = (undefined4)uVar2;
        if (iVar9 < 1) {
          uVar11 = FUN_67fb71ee(&local_60,&local_54,0,1);
        }
        else {
          uVar11 = FUN_67fb7242();
        }
        iVar9 = (int)((ulonglong)uVar11 >> 0x20);
        uVar8 = (uint)uVar11;
        if (bVar10) {
          uVar8 = uVar8 ^ 0x80000000;
        }
        if ((((local_3c & 0xc) != 0) || ((uVar8 & 0x7fffffff) == 0 && iVar9 == 0)) ||
           (uVar5 = (uVar8 & 0x7fffffff) >> 0x14, param_4 = local_3c, uVar5 == 0x7ff)) {
          uVar11 = FUN_67fb2b24();
          param_4 = (uint)((ulonglong)uVar11 >> 0x20);
          *(undefined4 *)uVar11 = 2;
          uVar5 = (uVar8 & 0x7fffffff) >> 0x14;
          if (uVar5 == 0x7ff) {
            uVar5 = *(uint *)(DAT_67fb5c2c + 0x67fb5992);
            *param_1 = *(int *)(DAT_67fb5c2c + 0x67fb598e);
            param_1[1] = uVar5;
            param_4 = uVar8 & 0x80000000;
            uVar5 = uVar5 | param_4;
            param_1[1] = uVar5;
            goto LAB_67fb5824;
          }
        }
        *param_1 = iVar9;
        param_1[1] = uVar8;
        goto LAB_67fb5824;
      }
      uVar5 = *(uint *)(DAT_67fb5c28 + 0x67fb5856);
      *param_1 = *(int *)(DAT_67fb5c28 + 0x67fb5852);
      param_1[1] = uVar5;
      param_1[1] = uVar5 | (uint)bVar10 << 0x1f;
      puVar3 = (undefined4 *)FUN_67fb2b24();
      *puVar3 = 2;
      uVar5 = 0x14;
    }
    return (ulonglong)uVar5 << 0x20;
  }
  uVar5 = (uint)bVar10 << 0x1f;
  *param_1 = 0;
  param_1[1] = uVar5;
LAB_67fb5824:
  return CONCAT44(param_4,uVar5);
}

