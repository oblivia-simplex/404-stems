// FUN_67fb4fec @ 0x67fb4fec (72 bytes)

undefined4 FUN_67fb4fec(undefined1 *param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_67fb2b14();
  iVar3 = *piVar1;
  if (*(char *)(iVar3 + 0x101) != '\x01') {
    if ((param_2 < 0x100) && (*(char *)(iVar3 + param_2) != '\0')) {
      uVar2 = 1;
      *param_1 = (char)param_2;
    }
    else {
      uVar2 = 0xffffffff;
    }
    return uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x67fb502c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(*(int *)(iVar3 + 0x107) + iVar3 + 0x107))(param_1,param_2,param_3,0);
  return uVar2;
}

