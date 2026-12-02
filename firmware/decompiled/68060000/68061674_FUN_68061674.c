// FUN_68061674 @ 0x68061674 (326 bytes)

int FUN_68061674(int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  local_38 = 0;
  iStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  if (param_4 < *(uint *)(param_1 + 0x54) ||
      *(uint *)(param_1 + 0x54) - param_4 < (uint)(param_3 <= *(uint *)(param_1 + 0x50))) {
    iVar2 = FUN_68061538(param_1,param_2,param_3,param_4,&local_30,&local_38);
    if ((iVar2 == 6) && (local_38 != 0 || iStack_34 != 0)) {
      iVar4 = *(int *)(param_2 + 8);
      uVar6 = *(undefined4 *)(iVar4 + 0x268);
      uVar3 = *(undefined4 *)(iVar4 + 0x26c);
      *(undefined4 *)(iVar4 + 0x268) = local_30;
      *(undefined4 *)(iVar4 + 0x26c) = uStack_2c;
      FUN_6805a7d0(param_2);
      iVar4 = *(int *)(param_2 + 8);
      *(undefined4 *)(iVar4 + 0x268) = uVar6;
      *(undefined4 *)(iVar4 + 0x26c) = uVar3;
      if (*(char *)(param_1 + 0x2d) == '\x03') {
        iVar4 = *(int *)(param_2 + 8);
        *(undefined4 *)(iVar4 + 0x2b8) = uVar6;
        *(undefined4 *)(iVar4 + 700) = uVar3;
      }
    }
    iVar4 = *(int *)(param_2 + 8);
    uVar6 = *(undefined4 *)(iVar4 + 0x268);
    uVar3 = *(undefined4 *)(iVar4 + 0x26c);
    if (iVar2 == 0) {
      *(uint *)(iVar4 + 0x268) = param_3;
      *(uint *)(iVar4 + 0x26c) = param_4;
      if (*(char *)(param_1 + 0x2d) == '\x03') {
        iVar4 = *(int *)(param_2 + 8);
        *(uint *)(iVar4 + 0x2b8) = param_3;
        *(uint *)(iVar4 + 700) = param_4;
      }
    }
    uVar1 = FUN_68075d1e(*(int *)(param_2 + 8) + 0x280);
    *(undefined1 *)(*(int *)(param_2 + 8) + 0x27d) = uVar1;
    *(undefined2 *)(*(int *)(param_2 + 8) + 0x27a) = *(undefined2 *)(*(int *)(param_2 + 8) + 0x280);
    *(undefined2 *)(*(int *)(param_2 + 8) + 0x278) = *(undefined2 *)(*(int *)(param_2 + 8) + 0x27e);
    *(undefined1 *)(*(int *)(param_2 + 8) + 0x27c) = *(undefined1 *)(*(int *)(param_2 + 8) + 0x282);
    **(uint **)(param_2 + 8) = **(uint **)(param_2 + 8) | 0xc;
    if (*(char *)(param_1 + 0x2d) == '\x03') {
      iVar4 = FUN_6807717e(*(int *)(param_2 + 8) + 0x58,1);
    }
    else {
      iVar4 = FUN_68075936();
    }
    if (iVar4 == 0) {
      **(uint **)(param_2 + 8) = **(uint **)(param_2 + 8) & 0xfffffff3;
      if (((param_5 == 1) || ((*(byte *)(DAT_68061844 + param_1) & 1) != 0)) &&
         (iVar4 = FUN_6807848e(param_1), iVar4 == 0)) {
        iVar4 = FUN_6807849c(param_1,param_2);
      }
    }
    else {
      iVar5 = *(int *)(param_2 + 8);
      *(undefined4 *)(iVar5 + 0x268) = uVar6;
      *(undefined4 *)(iVar5 + 0x26c) = uVar3;
      FUN_68075936(*(int *)(param_2 + 8) + 0x58,1);
    }
    if (iVar2 != 0) {
      iVar4 = iVar2;
    }
  }
  else {
    iVar4 = 0x25;
  }
  return iVar4;
}

