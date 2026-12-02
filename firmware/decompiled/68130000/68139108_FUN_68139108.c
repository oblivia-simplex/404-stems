// FUN_68139108 @ 0x68139108 (50 bytes)

void FUN_68139108(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_6809ef98(0x82e01144,(int)(short)(*(short *)(param_1 + 0xa4) + 0x67),0);
  if (iVar1 == *(int *)(param_1 + 0xac)) {
    return;
  }
  *(int *)(param_1 + 0xac) = iVar1;
  FUN_68095ad8(param_1);
  return;
}

