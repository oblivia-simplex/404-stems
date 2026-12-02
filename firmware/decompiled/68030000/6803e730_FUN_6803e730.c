// FUN_6803e730 @ 0x6803e730 (126 bytes)

void FUN_6803e730(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 local_14 [4];
  
  if (*(uint *)(param_1 + 100) != param_2) {
    if (-1 < (int)param_2) {
      uVar2 = param_2;
      if ((int)param_2 < 0x100000f) {
        FUN_68084a20(local_14);
        local_14[0] = FUN_68084a10(local_14);
        FUN_68084a10(local_14);
        iVar1 = FUN_68065be8();
        uVar2 = 0x100000f;
        if (iVar1 != 0) {
          uVar2 = 0x1000000;
        }
      }
      uVar3 = 0x801adc6c;
      param_2 = 0x100000f;
      if ((uVar2 & 0xfffffffe) != 0x100000e) {
        param_2 = 0x1000000;
        uVar3 = 0x801adc78;
      }
      *(undefined4 *)(param_1 + 0x24) = uVar3;
      *(undefined1 *)(param_1 + 0x2c) =
           *(undefined1 *)(((uVar2 & 0xfffffffe) != 0x100000e) + 0x8020cc78);
    }
    *(uint *)(param_1 + 100) = param_2;
  }
  return;
}

