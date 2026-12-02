// FUN_68040630 @ 0x68040630 (114 bytes)

void FUN_68040630(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_14 [4];
  
  if (*(int *)(param_1 + 0x94) != param_2) {
    if (-1 < param_2) {
      if (param_2 < 0x100000f) {
        FUN_68084a20(auStack_14);
        auStack_14[0] = FUN_68084a10(auStack_14);
        FUN_68084a10(auStack_14);
        param_2 = FUN_68066ec8();
        param_2 = param_2 + 0x100000f;
      }
      uVar1 = 0x801adc80;
      if (param_2 == 0x100000f) {
        uVar1 = 0x801adc74;
      }
      *(undefined4 *)(param_1 + 0x24) = uVar1;
      *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0x7f22dcb1);
    }
    *(int *)(param_1 + 0x94) = param_2;
  }
  return;
}

