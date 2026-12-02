// FUN_68112788 @ 0x68112788 (376 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68112788(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_2c;
  undefined2 local_28;
  
  FUN_68095910(&DAT_82e009d0,*(undefined4 *)(param_1 + 0x484));
  iVar2 = FUN_68095910(&DAT_82e009d0,*(undefined4 *)(param_1 + 0x484));
  if (1 < iVar2) {
    iVar2 = 1;
    uVar8 = 0;
    bVar1 = false;
    do {
      uVar3 = FUN_6805f578(param_1,iVar2);
      if (uVar3 == 0xffffffff) {
        return;
      }
      if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
        iVar4 = *(int *)(param_1 + 0x484);
      }
      else {
        local_2c = 2;
        local_28 = 0xffff;
        uVar6 = FUN_6809f890(0x82e02518,&local_2c);
        *(undefined4 *)(param_1 + 0x47c) = uVar6;
        local_2c = 0x10002;
        local_28 = 0xffff;
        iVar4 = FUN_6809f890(0x82e02518,&local_2c);
        *(int *)(param_1 + 0x480) = iVar4;
        iVar4 = iVar4 + *(int *)(param_1 + 0x47c) * 0x10;
        _DAT_80592618 = iVar4;
      }
      uVar5 = FUN_68099d30(iVar4,uVar3,uVar3 + 1000);
      if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
        iVar4 = *(int *)(param_1 + 0x484);
      }
      else {
        local_2c = 2;
        local_28 = 0xffff;
        uVar6 = FUN_6809f890(0x82e02518,&local_2c);
        *(undefined4 *)(param_1 + 0x47c) = uVar6;
        local_2c = 0x10002;
        local_28 = 0xffff;
        iVar4 = FUN_6809f890(0x82e02518,&local_2c);
        *(int *)(param_1 + 0x480) = iVar4;
        iVar4 = iVar4 + *(int *)(param_1 + 0x47c) * 0x10;
        _DAT_80592618 = iVar4;
      }
      uVar7 = FUN_68099d30(iVar4,uVar3,uVar3 - 1000);
      if ((uVar7 & uVar5) != 0xffffffff) {
        uVar8 = uVar7;
        if (uVar7 == 0xffffffff) {
          uVar8 = uVar5;
        }
        if ((uVar5 != 0xffffffff && uVar7 != 0xffffffff) &&
           (uVar8 = uVar7, (int)(uVar5 - uVar3) < (int)(uVar3 - uVar7))) {
          uVar8 = uVar5;
        }
      }
      if (uVar8 != uVar3) {
        FUN_681123a0(param_1,uVar8,iVar2);
        bVar1 = true;
      }
      iVar2 = iVar2 + 1;
      iVar4 = FUN_68095910(&DAT_82e009d0,*(undefined4 *)(param_1 + 0x484));
    } while (iVar2 < iVar4);
    if (bVar1) {
      FUN_68095ad8(param_1);
    }
  }
  return;
}

