// FUN_6803e6b0 @ 0x6803e6b0 (126 bytes)

void FUN_6803e6b0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined1 auStack_14 [4];
  
  if (*(uint *)(param_1 + 0x68) != param_2) {
    if (-1 < (int)param_2) {
      uVar2 = param_2;
      if ((int)param_2 < 0x100000f) {
        FUN_68084a20(auStack_14);
        auStack_14[0] = FUN_68084a10(auStack_14);
        FUN_68084a10(auStack_14);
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
      puVar4 = (undefined *)0x8020cc78;
      if ((uVar2 & 0xfffffffe) == 0x100000e) {
        puVar4 = &DAT_8020cc79;
      }
      *(undefined4 *)(param_1 + 0x28) = uVar3;
      *(undefined *)(param_1 + 0x2d) = *puVar4;
    }
    *(uint *)(param_1 + 0x68) = param_2;
  }
  return;
}

