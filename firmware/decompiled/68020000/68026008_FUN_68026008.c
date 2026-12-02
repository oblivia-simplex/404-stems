// FUN_68026008 @ 0x68026008 (64 bytes)

uint FUN_68026008(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  if (iVar1 == 2) {
    *(undefined2 *)param_1[5] = 0;
    *(undefined2 *)(param_1[5] + 2) = 10;
    return 1;
  }
  if (iVar1 != 1) {
    if (iVar1 == 0) {
      return (uint)DAT_80592247;
    }
    return 0xffffffff;
  }
  FUN_67fc9220((int)*(short *)(param_1 + 3));
  FUN_68067570(*param_1);
  return 1;
}

