// FUN_680673f4 @ 0x680673f4 (24 bytes)

undefined4 FUN_680673f4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(char *)(param_1 + 0x1fe) == 'U') && (*(char *)(param_1 + 0x1ff) == -0x56)) {
    uVar1 = 1;
  }
  return uVar1;
}

