// FUN_6802a028 @ 0x6802a028 (130 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_6802a028(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 == 2) {
    *(undefined2 *)param_1[5] = 0;
    *(undefined2 *)(param_1[5] + 2) = 100;
    return 1;
  }
  if (iVar2 != 1) {
    if (iVar2 == 0) {
      return (int)_DAT_80591f60[0x12];
    }
    return -1;
  }
  if (100 < *(ushort *)(param_1 + 3)) {
    FUN_68067570(*param_1);
    return -1;
  }
  sVar1 = *_DAT_80591f60;
  _DAT_80591f60[0x12] = *(ushort *)(param_1 + 3);
  if (sVar1 == 1 || sVar1 == 6) {
    FUN_68067570(*param_1);
    return 1;
  }
  FUN_68086fd0();
  FUN_68067570(*param_1);
  return 1;
}

