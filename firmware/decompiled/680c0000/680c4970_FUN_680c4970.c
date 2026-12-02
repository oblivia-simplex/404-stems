// FUN_680c4970 @ 0x680c4970 (30 bytes)

undefined4 FUN_680c4970(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 0x23:
  case 0x3f:
    iVar1 = FUN_68084a40(param_1);
    if (iVar1 != 0) {
      FUN_68084a48(param_1);
      return 1;
    }
    break;
  case 0x24:
  case 0x40:
    iVar1 = FUN_68084a40(param_1);
    if (iVar1 != 0) {
      FUN_68084ae0(param_1);
      return 1;
    }
    break;
  default:
                    /* WARNING: Could not recover jumptable at 0x680c49d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*param_1 + 0xd4))(param_1);
    return uVar2;
  case 0x3d:
    iVar1 = param_1[0x4b] * 0x10000 + -0x10000;
    if ((-1 < iVar1) && (iVar1 = iVar1 >> 0x10, iVar1 <= param_1[0x4a])) {
      if (param_1[iVar1 + 0x4e] != 0) {
        return 0;
      }
code_r0x680c4a30:
      param_1[0x4b] = iVar1;
      return 1;
    }
    break;
  case 0x3e:
    iVar1 = param_1[0x4b] * 0x10000 + 0x10000;
    if (((-1 < iVar1) && (iVar1 = iVar1 >> 0x10, iVar1 <= param_1[0x4a])) &&
       (param_1[iVar1 + 0x4e] == 0)) goto code_r0x680c4a30;
  }
  return 0;
}

