// FUN_68039368 @ 0x68039368 (102 bytes)

void FUN_68039368(int *param_1)

{
  int iVar1;
  short sStack_18;
  short sStack_16;
  
  *(undefined1 *)(param_1 + 0x68d) = 0;
  FUN_6808d860(0x32);
  (**(code **)(*param_1 + 0xc0))(param_1);
  iVar1 = FUN_6805b6c0(param_1 + 0x13,&sStack_18);
  while (iVar1 != 0) {
    if (sStack_18 == 2) {
      (**(code **)(param_1[0xe] + 0xc))(param_1 + 0xe,(int)sStack_16);
    }
    iVar1 = FUN_6805b6c0(param_1 + 0x13,&sStack_18);
  }
  return;
}

