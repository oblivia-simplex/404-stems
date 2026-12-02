// FUN_68060578 @ 0x68060578 (474 bytes)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_68060578(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = *(int *)(param_1 + 0x4b4);
  if (iVar3 != 2) {
    switch(param_2) {
    default:
      goto switchD_6806059a_caseD_10;
    case 0x11:
      uVar4 = (uint)*(byte *)(param_1 + 0x684);
      break;
    case 0x13:
      if (iVar3 == 0) {
        if (*(char *)(param_1 + 0x685) == '\x05') goto LAB_6806063a;
        goto switchD_6806059a_caseD_1c;
      }
      goto switchD_6806059a_caseD_10;
    case 0x14:
      if (*(char *)(param_1 + 0x685) != '\x03') goto switchD_6806059a_caseD_1c;
      goto LAB_6806063a;
    case 0x15:
      if (*(char *)(param_1 + 0x685) == '\x01') goto LAB_6806063a;
      goto switchD_6806059a_caseD_1c;
    case 0x17:
      if (*(char *)(param_1 + 0xd79) != '\0') goto LAB_6806063a;
      goto LAB_68060674;
    case 0x18:
      if (*(char *)(param_1 + 0xd79) == '\0') {
        if (*(char *)(param_1 + 0x4b8) == '\0') goto LAB_6806063a;
        goto LAB_68060674;
      }
      goto switchD_6806059a_caseD_10;
    case 0x19:
      cVar1 = *(char *)(param_1 + 0xd7a);
      goto LAB_68060638;
    case 0x1c:
    case 0x20:
    case 0x2a:
      goto switchD_6806059a_caseD_1c;
    case 0x1f:
      if (*(char *)(param_1 + 0x685) == '\x02') goto LAB_6806063a;
      goto switchD_6806059a_caseD_1c;
    case 0x21:
      if (iVar3 == 0) {
        if (*(char *)(param_1 + 0x685) == '\x04') goto LAB_6806063a;
        goto switchD_6806059a_caseD_1c;
      }
switchD_6806059a_caseD_10:
      *param_3 = 0;
      return 0;
    case 0x22:
      cVar1 = *(char *)(param_1 + 0x685);
LAB_68060638:
      if (cVar1 != '\0') {
LAB_6806063a:
        *param_3 = 2;
        return 0xff;
      }
      goto switchD_6806059a_caseD_1c;
    case 0x25:
      iVar3 = FUN_6809f9e0(0x25);
      if (iVar3 != 0) goto LAB_68060674;
      uVar4 = (uint)*(byte *)(param_1 + 0xd48);
      break;
    case 0x26:
      iVar3 = FUN_6809f9e0(0x26);
      if (iVar3 != 0) goto LAB_68060674;
      uVar4 = (uint)*(byte *)(param_1 + 0xd49);
      break;
    case 0x27:
      uVar2 = 0x27;
      goto LAB_6806066e;
    case 0x28:
      uVar2 = 0x28;
      goto LAB_6806066e;
    case 0x29:
      uVar2 = 0x29;
LAB_6806066e:
      uVar4 = FUN_6809f9e0(uVar2);
    }
    if (uVar4 != 0) {
LAB_68060674:
      *param_3 = 1;
      return 0xff;
    }
switchD_6806059a_caseD_1c:
    *param_3 = 0;
    return 0x1f;
  }
  iVar3 = 0x50;
  switch(param_2) {
  case 0x13:
    if ((*(char *)(param_1 + 0x685) != '\b' && *(char *)(param_1 + 0x685) != '\a') &&
       (*(char *)(param_1 + 0xe54) != -1)) {
      *param_3 = 1;
      iVar3 = FUN_6809f9e0(0x13);
      uVar2 = 0x1f;
      if (iVar3 != 0) {
        uVar2 = 0xff;
      }
      return uVar2;
    }
  default:
switchD_67ff8ed2_caseD_15:
    *param_3 = 0;
    return 0;
  case 0x14:
    iVar3 = FUN_6809f9e0(0x14);
    goto joined_r0x67ff8fd2;
  case 0x17:
    *param_3 = 1;
    iVar3 = FUN_6809f9e0(0x2a);
    iVar5 = 0x28;
    if (iVar3 != 0) {
      iVar5 = 0x29;
    }
    cVar1 = *(char *)(param_1 + iVar5 + 0xd90);
    break;
  case 0x18:
    iVar3 = FUN_6809f9e0(0x18);
    goto joined_r0x67ff8fd2;
  case 0x1b:
    iVar3 = FUN_6809f9e0(0x2a);
    iVar5 = 0x2c;
    if (iVar3 != 0) {
      iVar5 = 0x2d;
    }
    cVar1 = *(char *)(param_1 + iVar5 + 0xd90);
    break;
  case 0x1d:
    iVar3 = FUN_6809f9e0(0x2a);
    iVar5 = 0x2e;
    if (iVar3 != 0) {
      iVar5 = 0x2f;
    }
    cVar1 = *(char *)(param_1 + iVar5 + 0xd90);
    break;
  case 0x1e:
    goto switchD_67ff8ed2_caseD_1e;
  case 0x1f:
    cVar1 = *(char *)(param_1 + 0xdbb);
    break;
  case 0x20:
    iVar3 = 0x2a;
    goto switchD_67ff8ed2_caseD_1e;
  case 0x21:
    iVar3 = FUN_6809f9e0(0x21);
    goto joined_r0x67ff8fd2;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    cVar1 = *(char *)(param_1 + 0x685);
    *param_3 = 0;
    uVar2 = 0;
    if (cVar1 != '\b') {
      uVar2 = 0x1f;
    }
    return uVar2;
  case 0x29:
    if (*(char *)(param_1 + 0x685) != '\x06') {
      if (*(char *)(param_1 + 0x685) != '\b') {
        *param_3 = 2;
        return 0xff;
      }
      goto switchD_67ff8ed2_caseD_15;
    }
    goto LAB_67ff8fd4;
  case 0x2a:
    iVar3 = FUN_6809f9e0(0x2a);
joined_r0x67ff8fd2:
    if (iVar3 != 0) goto LAB_67ff8fd4;
    goto LAB_67ff8fdc;
  }
joined_r0x67ff8f9c:
  if (cVar1 != '\0') {
LAB_67ff8fd4:
    *param_3 = 1;
    return 0xff;
  }
LAB_67ff8fdc:
  *param_3 = 0;
  return 0x1f;
switchD_67ff8ed2_caseD_1e:
  cVar1 = *(char *)(param_1 + iVar3 + 0xd90);
  goto joined_r0x67ff8f9c;
}

