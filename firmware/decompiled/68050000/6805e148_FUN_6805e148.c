// FUN_6805e148 @ 0x6805e148 (94 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6805e148(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  
  FUN_68084168(&local_20);
  iVar1 = _DAT_20009420;
  thunk_EXT_FUN_000047e2(local_20);
  if (iVar1 != param_1) {
    return 4;
  }
  if (param_2 == 1) {
    FUN_67fd4ab0(param_1,&DAT_20009420);
    FUN_68067640(param_1,2,&DAT_20009420);
  }
  uVar2 = (**(code **)(_DAT_20009424 + 4))(param_1,param_2,param_3);
  return uVar2;
}

