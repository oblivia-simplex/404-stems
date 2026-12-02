// FUN_680617ba @ 0x680617ba (236 bytes)

int FUN_680617ba(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = *(int *)(param_2 + 8);
  uVar5 = *(uint *)(iVar2 + 0x268);
  uVar6 = *(uint *)(iVar2 + 0x26c);
  *(undefined4 *)(iVar2 + 0x268) = param_3;
  *(undefined4 *)(iVar2 + 0x26c) = param_4;
  uVar1 = FUN_68075d1e(*(int *)(param_2 + 8) + 0x280);
  *(undefined1 *)(*(int *)(param_2 + 8) + 0x27d) = uVar1;
  *(undefined2 *)(*(int *)(param_2 + 8) + 0x27a) = *(undefined2 *)(*(int *)(param_2 + 8) + 0x280);
  *(undefined2 *)(*(int *)(param_2 + 8) + 0x278) = *(undefined2 *)(*(int *)(param_2 + 8) + 0x27e);
  *(undefined1 *)(*(int *)(param_2 + 8) + 0x27c) = *(undefined1 *)(*(int *)(param_2 + 8) + 0x282);
  **(uint **)(param_2 + 8) = **(uint **)(param_2 + 8) | 0xc;
  iVar2 = *(int *)(param_2 + 8);
  if (*(char *)(param_1 + 0x2d) == '\x03') {
    *(undefined4 *)(iVar2 + 0x2b8) = *(undefined4 *)(iVar2 + 0x268);
    *(undefined4 *)(iVar2 + 700) = *(undefined4 *)(iVar2 + 0x26c);
    iVar2 = FUN_6807717e(*(int *)(param_2 + 8) + 0x58,1);
  }
  else {
    iVar2 = FUN_68075936(iVar2 + 0x58,1);
  }
  puVar3 = *(uint **)(param_2 + 8);
  if (iVar2 == 0) {
    *puVar3 = *puVar3 & 0xfffffff3;
    if (((param_5 == 0) || (iVar2 = FUN_6807849c(param_1,param_2), iVar2 == 0)) &&
       (iVar2 = FUN_6805a7d0(param_2), param_5 == 1)) {
      iVar4 = FUN_6807849c(param_1,param_2);
      if (iVar4 == 0) {
        iVar4 = FUN_6807848e(param_1);
      }
      if (iVar2 == 0) {
        iVar2 = iVar4;
      }
    }
  }
  else {
    puVar3[0x9a] = uVar5;
    puVar3[0x9b] = uVar6;
    iVar4 = *(int *)(param_2 + 8);
    if (*(char *)(param_1 + 0x2d) == '\x03') {
      *(uint *)(iVar4 + 0x2b8) = uVar5;
      *(uint *)(iVar4 + 700) = uVar6;
      FUN_6807717e(*(int *)(param_2 + 8) + 0x58,1);
    }
    else {
      FUN_68075936(iVar4 + 0x58,1);
    }
  }
  return iVar2;
}

