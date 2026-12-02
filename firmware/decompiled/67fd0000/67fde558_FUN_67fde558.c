// FUN_67fde558 @ 0x67fde558 (334 bytes)

void FUN_67fde558(int param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_2 + -0x27f;
  iVar5 = *(int *)(param_1 + iVar4 * 4 + 0xac);
  *(undefined2 *)(iVar5 + (param_4 * 0x31 + param_5) * 2) = param_3;
  uVar1 = (undefined1)param_3;
  switch(param_4) {
  case 0:
    FUN_68069578(0x80592500,*(undefined4 *)(param_5 * 0x18 + -0x7fd1a4c0 + iVar4 * 4),0,uVar1);
    return;
  case 1:
    break;
  case 2:
    iVar3 = param_5 * 0x18 + -0x7fd1a4c0;
    uVar2 = *(undefined4 *)(iVar3 + iVar4 * 4);
    if (0x281 < param_2) {
      FUN_68069578(0x80592500,uVar2,1,uVar1);
      FUN_68069578(0x80592500,*(undefined4 *)(iVar3 + iVar4 * 4),2,uVar1);
      *(undefined2 *)(iVar5 + param_5 * 2 + 0x62) = param_3;
      return;
    }
    FUN_68069578(0x80592500,uVar2,2,uVar1);
    return;
  case 3:
  case 4:
    iVar3 = param_5 * 0x18 + -0x7fd1a4c0;
    FUN_68069578(0x80592500,*(undefined4 *)(iVar3 + iVar4 * 4),3,uVar1);
    FUN_68069578(0x80592500,*(undefined4 *)(iVar3 + iVar4 * 4),4,uVar1);
    iVar5 = iVar5 + param_5 * 2;
    *(undefined2 *)(iVar5 + 0x126) = param_3;
    *(undefined2 *)(iVar5 + 0x188) = param_3;
  default:
    return;
  }
  iVar3 = param_5 * 0x18 + -0x7fd1a4c0;
  FUN_68069578(0x80592500,*(undefined4 *)(iVar3 + iVar4 * 4),1,uVar1);
  if (0x281 < param_2) {
    FUN_68069578(0x80592500,*(undefined4 *)(iVar3 + iVar4 * 4),2,uVar1);
    *(undefined2 *)(iVar5 + param_5 * 2 + 0xc4) = param_3;
    return;
  }
  return;
}

