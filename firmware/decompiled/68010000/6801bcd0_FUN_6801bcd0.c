// FUN_6801bcd0 @ 0x6801bcd0 (66 bytes)

undefined4 * FUN_6801bcd0(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0xac);
  FUN_68088520(puVar1,param_2);
  *puVar1 = 0x80228970;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x79,0);
  puVar1[0x28] = uVar2;
  return puVar1;
}

