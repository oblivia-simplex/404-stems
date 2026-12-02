// FUN_68074340 @ 0x68074340 (58 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68074340(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_6807f3a2();
  iVar1 = _DAT_680743bc;
  uVar3 = 0;
  do {
    uVar2 = uVar3 + 1;
    *(undefined4 *)(iVar1 + uVar3 * 100 + 0x68) = 0;
    uVar3 = uVar2;
  } while (uVar2 < 4);
  uVar3 = 0;
  do {
    uVar2 = uVar3 + 1;
    *(undefined4 *)(iVar1 + uVar3 * 0x38 + 0x1e4) = 0;
    uVar3 = uVar2;
  } while (uVar2 < 4);
  return 0;
}

