// FUN_68039f10 @ 0x68039f10 (16 bytes)

void FUN_68039f10(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 4) = *param_2;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined1 *)(param_1 + 0x235) = 1;
  return;
}

