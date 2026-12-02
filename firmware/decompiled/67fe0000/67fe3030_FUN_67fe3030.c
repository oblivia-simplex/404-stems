// FUN_67fe3030 @ 0x67fe3030 (44 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fe3030(void)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0;
  iVar1 = sys_get(&DAT_80591adc,0x1d,0);
  if (iVar1 - 1U < 10) {
    uVar2 = *(undefined2 *)(&DAT_67fe305c + (iVar1 - 1U) * 2);
  }
  _DAT_80bcf238 = uVar2;
  return;
}

