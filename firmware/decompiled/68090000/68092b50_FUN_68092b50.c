// FUN_68092b50 @ 0x68092b50 (88 bytes)

void FUN_68092b50(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = param_2 + 0x80;
  if (uVar1 < 0x13) {
    if ((1 << (uVar1 & 0xff) & 0x707fbU) != 0) {
      FUN_68092310(param_2,0xffffffff);
      goto LAB_68092b76;
    }
    if (uVar1 == 0xb) goto LAB_68092b76;
  }
  if ((param_2 < 0x80000000) || (param_3 < 0)) {
    FUN_68092310(param_2,0xffffffff);
  }
  else {
    FUN_6801f788(param_3);
  }
LAB_68092b76:
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 0;
  FUN_6809f990(10);
  return;
}

