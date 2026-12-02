// FUN_68046a80 @ 0x68046a80 (104 bytes)

void FUN_68046a80(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_20 [16];
  
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_68094248(*(undefined4 *)(param_1 + 0x34));
  if (*(int *)(param_1 + 4) != 0) {
    FUN_68087738(*(undefined4 *)(param_1 + 0x34),auStack_20);
    uVar1 = FUN_68148dc0(*(undefined4 *)(param_1 + 0x34));
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),6);
    FUN_68094248(*(undefined4 *)(param_1 + 0x34));
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),0x100000f);
    FUN_6808a8b8(*(undefined4 *)(param_1 + 0x34),0);
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),5,2,*(undefined4 *)(param_1 + 4));
    FUN_68094218(*(undefined4 *)(param_1 + 0x34));
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),uVar1);
  }
  FUN_68094218(*(undefined4 *)(param_1 + 0x34));
  return;
}

