// FUN_68062470 @ 0x68062470 (686 bytes)

int FUN_68062470(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  uint *puVar8;
  undefined1 auStack_a10 [520];
  uint uStack_808;
  uint uStack_800;
  uint uStack_7fc;
  int iStack_7e4;
  undefined1 auStack_7dc [8];
  int iStack_7d4;
  short sStack_7d0;
  undefined1 auStack_7ce [566];
  undefined1 auStack_598 [520];
  uint uStack_390;
  uint uStack_388;
  uint uStack_384;
  undefined2 uStack_378;
  undefined2 uStack_376;
  undefined1 uStack_374;
  undefined1 uStack_373;
  undefined2 uStack_372;
  undefined2 uStack_370;
  undefined1 uStack_36e;
  int iStack_36c;
  undefined1 auStack_364 [8];
  int iStack_35c;
  short sStack_358;
  undefined1 auStack_356 [566];
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [4];
  undefined4 *puStack_114;
  undefined1 auStack_98 [84];
  int iStack_44;
  undefined1 *puStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  int iStack_28;
  
  iVar1 = FUN_6807531e(auStack_598,param_1,param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_6806e1b0(auStack_598,0);
  if (iVar1 == 0) {
    puStack_3c = auStack_7dc;
    puVar8 = &uStack_800;
    puVar7 = auStack_7ce;
    if (*(char *)(param_1 + 0x2d) == '\x03') {
      iVar1 = FUN_6807531e(auStack_a10,param_1,param_3);
      if (iVar1 != 0) {
        return iVar1;
      }
      FUN_6807e1b6(auStack_118,auStack_38,param_1,puStack_3c,puVar7,puVar8,2);
    }
    else {
      iVar1 = FUN_6806d6c8(auStack_120,auStack_38,auStack_a10,param_1,param_3,0);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    iVar1 = FUN_6806e1b0(auStack_a10,0);
    if (iVar1 == 0) {
      if (((int)(uStack_390 << 0x1b) < 0) || ((int)(uStack_808 << 0x1b) < 0)) {
        FUN_6807e12e(auStack_118);
        return 0x17;
      }
      if (((uStack_390 & 1) != 0) || ((uStack_808 & 1) != 0)) {
        FUN_6807e12e(auStack_118);
        return 0x18;
      }
      iVar1 = FUN_680619bc(auStack_598);
      if ((iVar1 != 0) || (iVar1 = FUN_680619bc(auStack_a10), iVar1 != 0)) {
        FUN_6807e12e(auStack_118);
        return 0x13;
      }
      if (((iStack_36c == iStack_7e4) && (iStack_35c == iStack_7d4)) && (sStack_358 == sStack_7d0))
      {
        FUN_6807e12e(auStack_118);
        return 10;
      }
      uVar3 = *(uint *)(param_1 + 0x58);
      iStack_44 = (uint)*(byte *)(param_1 + 0x2e) + (uint)*(byte *)(param_1 + 0x2f);
      iStack_28 = iStack_44;
      iVar1 = thunk_EXT_FUN_0000e57e();
      lVar5 = thunk_EXT_FUN_0000e558(1,0,iStack_44);
      uVar2 = iVar1 + (uint)(((uint)(lVar5 + -1) & uStack_388) != 0 ||
                            ((uint)((ulonglong)(lVar5 + -1) >> 0x20) & uStack_384) != 0);
      if (uVar2 < uVar3) {
        uVar6 = thunk_EXT_FUN_0000e558(uVar2,0,iStack_28);
        iVar1 = (int)((ulonglong)uVar6 >> 0x20);
        uVar2 = (*(int *)(param_1 + 0x54) - iVar1) - (uint)(*(uint *)(param_1 + 0x50) < (uint)uVar6)
        ;
        bVar4 = uStack_800 <= *(uint *)(param_1 + 0x50) - (uint)uVar6;
        if (uStack_7fc < uVar2 || uVar2 - uStack_7fc < (uint)bVar4) {
          if (*(char *)(param_1 + 0x2d) == '\x03') {
            iVar1 = FUN_68076b86(auStack_a10,iVar1,(uVar2 - uStack_7fc) - (uint)!bVar4);
          }
          else {
            iVar1 = FUN_68075c48(auStack_a10,auStack_120);
          }
          if (iVar1 == 0) {
            FUN_6807e12e(auStack_118);
            if (*(char *)(param_1 + 0x2d) == '\x03') {
              FUN_6807e1b6(auStack_98,auStack_30,param_1,auStack_364,auStack_356,&uStack_388,2);
            }
            else {
              FUN_6807e1b6(auStack_98,auStack_30,param_1,auStack_364,0,0,2);
              puVar7 = (undefined1 *)0x0;
              puVar8 = (uint *)0x0;
            }
            FUN_6807e1b6(auStack_118,auStack_38,param_1,puStack_3c,puVar7,puVar8,2);
            iVar1 = FUN_6805aaf4(auStack_98,auStack_118,auStack_598,auStack_a10);
            if (iVar1 == 0) {
              FUN_6807e12e(auStack_98);
              FUN_6807cd88(auStack_118,*puStack_114,0);
              FUN_6807e12e(auStack_118);
              uStack_373 = FUN_68075d1e(&uStack_370);
              uStack_376 = uStack_370;
              uStack_378 = uStack_372;
              uStack_374 = uStack_36e;
              if (*(char *)(param_1 + 0x2d) != '\x03') {
                iVar1 = FUN_68075936();
                return iVar1;
              }
              iVar1 = FUN_6807717e(auStack_598,1);
              return iVar1;
            }
            FUN_6807e12e(auStack_98);
            FUN_6807cd88(auStack_118,*puStack_114,0);
          }
          FUN_6807e12e(auStack_118);
          return iVar1;
        }
      }
      FUN_6807e12e(auStack_118);
      return 0x25;
    }
    FUN_6807e12e(auStack_118);
  }
  return 0x31;
}

