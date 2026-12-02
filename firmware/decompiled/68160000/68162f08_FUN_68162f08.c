// FUN_68162f08 @ 0x68162f08 (198 bytes)

void FUN_68162f08(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == (undefined1 *)0x0) {
                    /* "field" */
                    /* "field.c" */
    thunk_EXT_FUN_0000f398(s_field_802453ae,s_field_c_802453a6,0x5f);
    return;
  }
  uVar1 = *param_1;
  switch(uVar1) {
  case 1:
  case 2:
  case 4:
  case 5:
  case 0xe:
  case 0xf:
    iVar2 = *(int *)(param_1 + 4);
    goto joined_r0x68162f9e;
  case 3:
    if (*(int *)(param_1 + 4) != 0) {
      uVar3 = 0;
      do {
        FUN_680a8768(*(undefined4 *)(*(int *)(param_1 + 8) + uVar3 * 4));
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 4));
    }
    break;
  case 6:
    if (*(int *)(param_1 + 4) != 0) {
      uVar3 = 0;
      do {
        FUN_680a8768(*(undefined4 *)(*(int *)(param_1 + 8) + uVar3 * 4));
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 4));
    }
    break;
  default:
    goto switchD_68162f1a_caseD_7;
  }
  iVar2 = *(int *)(param_1 + 8);
joined_r0x68162f9e:
  if (iVar2 != 0) {
    FUN_680a8768();
  }
  uVar1 = *param_1;
switchD_68162f1a_caseD_7:
  switch(uVar1) {
  case 0:
  case 1:
  case 2:
  case 4:
  case 5:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  case 3:
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  case 6:
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  case 7:
    *(undefined4 *)(param_1 + 1) = 0x585858;
    return;
  case 8:
    param_1[5] = 0;
    *(undefined4 *)(param_1 + 1) = 0x58585858;
    return;
  case 9:
    param_1[9] = 0;
    *(undefined4 *)(param_1 + 5) = 0;
    *(undefined4 *)(param_1 + 1) = 0;
    return;
  case 0xe:
  case 0xf:
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

