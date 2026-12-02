// FUN_68059bc8 @ 0x68059bc8 (32 bytes)

undefined4 FUN_68059bc8(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_1 != 0) && (param_2 != (undefined4 *)0x0)) && (iVar1 = FUN_68059a40(), iVar1 == 0)) {
    uVar2 = FUN_680599d2(param_1);
    *param_2 = uVar2;
    return 0;
  }
  return 1;
}

