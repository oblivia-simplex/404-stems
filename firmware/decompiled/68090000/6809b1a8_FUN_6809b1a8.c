// FUN_6809b1a8 @ 0x6809b1a8 (68 bytes)

void FUN_6809b1a8(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  
  uVar1 = FUN_68094710(2,0);
  FUN_680a6c90(&DAT_82dffc88,0x31,uVar1,1);
  if ((-1 < *(int *)(param_1 + 0x94)) && (*(char *)(param_1 + 0x80) != '\0')) {
    chain_file_name(param_1,extraout_r1,1);
  }
  if (*(char *)(param_1 + 0x80) != '\0') {
    *(undefined1 *)(param_1 + 0x80) = 0;
  }
  return;
}

