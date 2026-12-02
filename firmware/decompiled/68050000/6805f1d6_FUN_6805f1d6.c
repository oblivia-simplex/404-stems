// FUN_6805f1d6 @ 0x6805f1d6 (50 bytes)

undefined4 FUN_6805f1d6(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_c;
  
  if (*(int *)(param_1 + 0x84) != 0) {
    uStack_c = param_4;
    uVar1 = FUN_6805ea90(param_1,param_1 + 0x84,param_2,param_3,&uStack_c);
    return uVar1;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x7c) + 4) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(*(int *)(param_1 + 0x7c) + 8) = *(undefined4 *)(param_1 + 0x88);
  *param_3 = *(undefined4 *)(param_1 + 0x7c);
  return 0;
}

