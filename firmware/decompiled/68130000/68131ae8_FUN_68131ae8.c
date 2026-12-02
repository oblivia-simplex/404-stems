// FUN_68131ae8 @ 0x68131ae8 (182 bytes)

void FUN_68131ae8(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  uVar1 = FUN_6809ef98(0x82e01144,0x3f,0);
  *(undefined4 *)(param_1 + 0x340) = uVar1;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,0,0x80,0x40);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0xf);
  if (*(int *)(param_1 + 0x340) == 1) {
    uStack_14 = 0;
    uStack_18 = 0x45474e41;
    uStack_1c = 0x48435845;
    uStack_20 = 0x20535542;
  }
  else if (*(int *)(param_1 + 0x340) == 0) {
    uStack_18 = CONCAT13(uStack_18._3_1_,0x5443);
    uStack_1c = 0x454c4553;
    uStack_20 = 0x20535542;
  }
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,2,&uStack_20);
  FUN_68131be8(param_1,1);
  FUN_68131be8(param_1,2);
  return;
}

