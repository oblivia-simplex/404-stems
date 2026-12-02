// FUN_6806ba12 @ 0x6806ba12 (246 bytes)

int FUN_6806ba12(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  
  iVar1 = 0;
  local_2c = 0;
  local_28 = 0;
  if (param_1 == 0) {
    iVar1 = 10;
  }
  else if (*(char *)(param_1 + 0x2d) == '\x03') {
    uVar6 = *(uint *)(param_1 + 0x40);
    uVar3 = *(uint *)(param_1 + 0x44);
    piVar4 = (int *)(uVar6 - uVar3);
    if (piVar4 != (int *)0x0) {
      if ((int)((uint)*(ushort *)(param_1 + 0xaa088) << 0x10) < 0) {
        local_38 = (int *)0x0;
        iVar1 = FUN_67ff894c(param_1,uVar3,piVar4,&local_38);
        if ((iVar1 == 0) && (uVar3 = uVar3 + (int)local_38, piVar4 == local_38)) {
          return 0;
        }
      }
      iVar1 = FUN_680781a8(param_1,0xffffffff,&local_2c);
      iVar2 = local_2c;
      if (iVar1 == 0) {
        iVar5 = *(int *)(local_2c + 0x14);
        iVar1 = thunk_EXT_FUN_0000e558(iVar5,0,*(undefined1 *)(param_1 + 0x2e));
        if (uVar3 < uVar6) {
          FUN_6807f3a2(*(undefined4 *)(iVar2 + 4),0,iVar1);
          for (; uVar3 < uVar6; uVar3 = uVar3 + iVar5) {
            if (uVar6 < uVar3 + iVar5) {
              iVar5 = uVar6 - uVar3;
              iVar1 = thunk_EXT_FUN_0000e558(iVar5,0,*(undefined1 *)(param_1 + 0x2e));
            }
            local_30 = 0;
            local_38 = &local_28;
            uStack_34 = 1;
            iVar2 = FUN_6807ed74(param_1,*(undefined4 *)(local_2c + 4),uVar3,iVar1);
            if ((iVar2 != 0) || (local_28 != iVar1)) {
              uVar3 = uVar6;
            }
          }
        }
        FUN_680781e0(param_1,local_2c);
        iVar1 = FUN_68078496(param_1);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x48);
          *(ushort *)(param_1 + 0xaa0a0) = *(ushort *)(param_1 + 0xaa0a0) | 4;
        }
      }
    }
  }
  else {
    iVar1 = 0xf;
  }
  return iVar1;
}

