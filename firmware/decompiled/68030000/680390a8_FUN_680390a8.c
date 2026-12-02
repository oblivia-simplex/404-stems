// FUN_680390a8 @ 0x680390a8 (54 bytes)

undefined4 FUN_680390a8(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x2a) {
    (**(code **)(*param_1 + 0xd4))(param_1,0);
  }
  iVar1 = FUN_6815b348(param_1 + 0xe,param_2);
  if (iVar1 != 0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x680390de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*param_1 + 0xdc))(param_1,param_2);
  return uVar2;
}

