// FUN_6807feb0 @ 0x6807feb0 (86 bytes)

int FUN_6807feb0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 != 0) {
    if (param_4 == 0) {
      if (0 < param_2) {
        iVar2 = 0;
        do {
          iVar1 = FUN_67ffc9a0(*(undefined4 *)(param_1 + iVar2 * 4),param_3);
          if (iVar1 == 0) {
            return iVar2;
          }
          iVar2 = iVar2 + 1;
        } while (param_2 != iVar2);
      }
    }
    else if (0 < param_2) {
      iVar2 = 0;
      do {
        iVar1 = thunk_EXT_FUN_0000f948(*(undefined4 *)(param_1 + iVar2 * 4),param_3);
        if (iVar1 == 0) {
          return iVar2;
        }
        iVar2 = iVar2 + 1;
      } while (param_2 != iVar2);
      return -1;
    }
  }
  return -1;
}

