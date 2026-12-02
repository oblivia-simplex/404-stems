// FUN_680e94a8 @ 0x680e94a8 (68 bytes)

void FUN_680e94a8(int param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_c = *(undefined4 *)(param_1 + 0x10);
  uStack_10 = *(undefined4 *)(param_1 + 0xc);
  uStack_14 = *(undefined4 *)(param_1 + 8);
  uStack_18 = *(undefined4 *)(param_1 + 4);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x9c),0xffffffff);
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_68093fd0();
    return;
  }
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),&uStack_18);
  return;
}

