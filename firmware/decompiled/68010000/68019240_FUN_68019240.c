// FUN_68019240 @ 0x68019240 (98 bytes)

undefined4 * FUN_68019240(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x1f34);
  iVar2 = FUN_68088520(puVar1,param_2);
  FUN_68093c90(iVar2 + 0x9c);
  *puVar1 = 0x802257c4;
  puVar1[0x27] = 0x80225860;
  puVar1[0x6b5] = 0x802259dc;
  puVar1[0x35] = 0x802259c0;
  FUN_68091e10(0x80591ae0,puVar1 + 0x6b5);
  return puVar1;
}

