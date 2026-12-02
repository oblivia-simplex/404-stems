// FUN_68123a48 @ 0x68123a48 (32 bytes)

void FUN_68123a48(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x30) + 1;
  if (5 < *(short *)(param_1 + 0x30)) {
    sVar1 = 0;
  }
  FUN_681239a0(param_1,(int)sVar1);
  *(undefined4 *)(param_1 + 8) = 5000;
  return;
}

