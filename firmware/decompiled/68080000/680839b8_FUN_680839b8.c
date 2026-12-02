// FUN_680839b8 @ 0x680839b8 (118 bytes)

undefined4 FUN_680839b8(int param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  if (param_3 == (undefined1 *)0x0) {
    return 4;
  }
  switch(param_2) {
  case 2:
    if (param_1 == 0) {
      return 3;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x680839d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(*(undefined4 *)(param_1 + 8),0xf);
      return uVar1;
    }
    break;
  case 3:
    if (param_1 == 0) {
      return 3;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x680839f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(*(undefined4 *)(param_1 + 8),0x10);
      return uVar1;
    }
    break;
  case 4:
    if (param_1 == 0) {
      return 3;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x68083a00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(*(undefined4 *)(param_1 + 8),6);
      return uVar1;
    }
    break;
  case 5:
    if (param_1 == 0) {
      return 3;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x68083a10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(*(undefined4 *)(param_1 + 8),7);
      return uVar1;
    }
    break;
  case 6:
    *param_3 = *(undefined1 *)(param_1 + 0x76);
    return 0;
  case 7:
    *param_3 = *(undefined1 *)(param_1 + 0x74);
    return 0;
  case 8:
    if (param_1 == 0) {
      return 3;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x68083a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(*(undefined4 *)(param_1 + 8),9);
      return uVar1;
    }
    break;
  default:
    return 1;
  }
  return 6;
}

