// FUN_68146560 @ 0x68146560 (80 bytes)

undefined4 FUN_68146560(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0x10);
    if (param_3 == (int *)0x0) {
      iVar3 = 0;
      if (iVar4 < 1) {
        return 0;
      }
    }
    else {
      iVar3 = *param_3;
      if (iVar4 <= iVar3) {
        return 0;
      }
    }
    iVar1 = *(int *)(iVar1 + 0x28);
    do {
      iVar2 = thunk_EXT_FUN_0000f522(*(undefined4 *)(iVar1 + iVar3 * 8),param_2);
      if (iVar2 == 0) {
        if (param_3 != (int *)0x0) {
          *param_3 = iVar3 + 1;
        }
        return *(undefined4 *)(iVar1 + iVar3 * 8 + 4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar4 != iVar3);
  }
  return 0;
}

