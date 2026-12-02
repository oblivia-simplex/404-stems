// FUN_680e8e30 @ 0x680e8e30 (78 bytes)

void FUN_680e8e30(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_c = param_2[3];
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uVar1 = *(int *)(param_1 + 0xd4) - 3;
  uStack_18 = *param_2;
  if (uVar1 < 3) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x680e8e80);
  }
  else {
    uVar2 = 0xffffffff;
  }
  FUN_68148858(*(undefined4 *)(param_1 + 0x84),&uStack_18,*(undefined4 *)(param_1 + 0x9c),
               *(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0xac),uVar2);
  return;
}

