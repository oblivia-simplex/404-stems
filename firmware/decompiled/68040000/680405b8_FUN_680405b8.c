// FUN_680405b8 @ 0x680405b8 (114 bytes)

void FUN_680405b8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 local_14 [4];
  
  if (*(int *)(param_1 + 0x98) != param_2) {
    if (-1 < param_2) {
      if (param_2 < 0x100000f) {
        FUN_68084a20(local_14);
        local_14[0] = FUN_68084a10(local_14);
        FUN_68084a10(local_14);
        param_2 = FUN_68066ec8();
        param_2 = param_2 + 0x100000f;
      }
      uVar1 = 0x801adc80;
      if (param_2 == 0x100000f) {
        uVar1 = 0x801adc74;
      }
      *(undefined4 *)(param_1 + 0x28) = uVar1;
      *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(param_2 + 0x7f22dcb1);
    }
    *(int *)(param_1 + 0x98) = param_2;
  }
  return;
}

