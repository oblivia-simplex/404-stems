// FUN_680754c0 @ 0x680754c0 (422 bytes)

int FUN_680754c0(undefined2 *param_1,int param_2,uint param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_r12;
  int *local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined2 *puStack_34;
  int iStack_30;
  uint uStack_2c;
  int local_28;
  
  local_40 = 0;
  local_44 = 0;
  if ((param_1 == (undefined2 *)0x0) || ((param_4 != 0 && ((param_5 == 0 || (param_6 == 0)))))) {
    return 10;
  }
  puStack_34 = param_1;
  iStack_30 = param_2;
  uStack_2c = param_3;
  local_28 = param_4;
  iVar1 = FUN_680781a8(param_1,0xffffffff,&local_40);
  iVar2 = local_40;
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar3 = *(uint *)(local_40 + 0x14);
  iVar1 = thunk_EXT_FUN_0000e558(uVar3,0,*(undefined1 *)(param_1 + 0x17));
  local_3c = *(int *)(iVar2 + 4);
  FUN_6807f3a2(local_3c,0,iVar1);
  if ((*(char *)((int)param_1 + 0x2d) == '\x03') || (local_28 == 0)) {
LAB_680755bc:
    if (param_3 != 0) {
      if ((int)((uint)*(ushort *)(DAT_680759b8 + (int)param_1) << 0x10) < 0) {
        local_50 = (int *)0x0;
        iVar2 = FUN_67ff894c(param_1,param_2,param_3,&local_50);
        if (iVar2 == 0) {
          for (piVar5 = (int *)0x0; piVar5 < local_50; piVar5 = (int *)((int)piVar5 + 1)) {
            iVar2 = FUN_68078482(param_1,param_2 + (int)piVar5);
            if (iVar2 != 0) {
              FUN_6807f3a2(*(undefined4 *)(iVar2 + 8),0,*param_1);
            }
          }
          param_3 = param_3 - (int)local_50;
          param_2 = param_2 + (int)local_50;
          if (param_3 == 0) goto LAB_68075658;
        }
      }
      do {
        if (param_3 < uVar3) {
          iVar1 = thunk_EXT_FUN_0000e558(param_3,0,*(undefined1 *)(param_1 + 0x17));
          uVar3 = param_3;
        }
        local_4c = 1;
        uStack_48 = 0;
        local_50 = &local_44;
        iVar2 = FUN_6807ed74(param_1,local_3c,param_2,iVar1);
        if (iVar2 != 0) break;
        if (local_44 != iVar1) {
          iVar2 = 0x11;
          goto LAB_6807565a;
        }
        param_3 = param_3 - uVar3;
        param_2 = param_2 + uVar3;
      } while (param_3 != 0);
      goto LAB_6807564c;
    }
  }
  else {
    FUN_68075066(local_3c);
    FUN_6807512e(local_3c,param_5);
    uVar4 = *(undefined4 *)(param_5 + 0x234);
    if ((*(int *)(param_6 + 0x23c) == -1) || (iVar2 = *(int *)(param_6 + 0x234), iVar2 == 1)) {
      iVar2 = 0;
    }
    *(int *)(param_5 + 0x234) = iVar2;
    FUN_68075078(local_3c + 0x20);
    FUN_6807512e(extraout_r12,param_5);
    *(undefined4 *)(param_5 + 0x234) = uVar4;
    if (param_3 < uVar3) {
      iVar1 = thunk_EXT_FUN_0000e558(param_3,0,*(undefined1 *)(param_1 + 0x17));
      uVar3 = param_3;
    }
    local_50 = &local_44;
    local_4c = 1;
    uStack_48 = 0;
    iVar2 = FUN_6807ed74(param_1,local_3c,param_2,iVar1);
    if (iVar2 == 0) {
      if (local_44 == iVar1) {
        param_3 = param_3 - uVar3;
        if (param_3 != 0) {
          FUN_6807f3a2(local_3c,0,0x40);
          param_2 = param_2 + uVar3;
        }
        goto LAB_680755bc;
      }
      iVar2 = 0x11;
    }
LAB_6807564c:
    if (iVar2 != 0) goto LAB_6807565a;
  }
LAB_68075658:
  iVar2 = 0;
LAB_6807565a:
  FUN_680781e0(param_1,local_40);
  return iVar2;
}

