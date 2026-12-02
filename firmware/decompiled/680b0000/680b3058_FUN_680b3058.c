// FUN_680b3058 @ 0x680b3058 (82 bytes)

int FUN_680b3058(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_58 [64];
  
  iVar1 = (**(code **)(*param_1 + 0x68))(param_1);
  if (iVar1 < 1) {
    return -1;
  }
  iVar3 = 0;
  do {
    (**(code **)(*param_1 + 0x84))(param_1,auStack_58,iVar3);
    iVar2 = thunk_EXT_FUN_0000f948(auStack_58,param_2);
    if (iVar2 == 0) {
      return iVar3;
    }
    iVar3 = iVar3 + 1;
  } while (iVar1 != iVar3);
  return -1;
}

