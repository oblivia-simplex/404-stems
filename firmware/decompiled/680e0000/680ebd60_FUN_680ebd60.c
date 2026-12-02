// FUN_680ebd60 @ 0x680ebd60 (58 bytes)

void FUN_680ebd60(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (int)*(short *)(param_1 + 0xe);
  if (iVar1 < 0) {
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 0) {
      FUN_680848b0(iVar1,0,0);
      *(undefined2 *)(param_1 + 0xe) = 0xffff;
      return;
    }
    FUN_680848b0(iVar1,0,0);
    iVar1 = (int)*(short *)(param_1 + 0xe);
  }
  FUN_68087520(iVar1,0);
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  return;
}

