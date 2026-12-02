// FUN_68059f88 @ 0x68059f88 (564 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68059f88(int *param_1,int *param_2,int *param_3,undefined1 *param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  *param_1 = 0;
  iVar3 = _DAT_802457d4;
  iVar10 = *param_2;
  iVar6 = param_2[1];
LAB_68059fa8:
  uVar11 = (uint)*(byte *)(iVar10 + iVar6);
  iVar9 = iVar6 + *(char *)(iVar3 + uVar11);
  param_2[1] = iVar9;
  iVar7 = iVar6;
  iVar6 = iVar9;
  switch(uVar11) {
  case 0:
switchD_68059fc0_caseD_0:
    *param_3 = 0;
    *param_4 = 9;
    param_1[1] = 0;
    return;
  default:
switchD_68059fc0_caseD_1:
    param_1[1] = iVar10 + iVar7;
    iVar9 = _DAT_802457d8;
    piVar2 = (int *)0x802457d0;
    do {
      iVar8 = piVar2[3];
      iVar9 = thunk_EXT_FUN_0000f4f0(iVar9,iVar10 + iVar7,iVar8);
      if (iVar9 == 0) {
        *param_1 = (int)(piVar2 + 2);
        param_2[1] = iVar6 + iVar8 + -1;
        *param_4 = 8;
        return;
      }
      iVar9 = piVar2[5];
      piVar2 = piVar2 + 3;
    } while (iVar9 != 0);
    break;
  case 9:
  case 10:
  case 0xd:
  case 0x20:
    uVar11 = (uint)*(byte *)(iVar10 + iVar9);
    iVar6 = *(char *)(iVar3 + uVar11) + iVar9;
    param_2[1] = iVar6;
    iVar7 = iVar9;
    switch(uVar11) {
    case 0:
      goto switchD_68059fc0_caseD_0;
    default:
      goto switchD_68059fc0_caseD_1;
    case 9:
    case 10:
    case 0xd:
    case 0x20:
      uVar11 = (uint)*(byte *)(iVar10 + iVar6);
      iVar9 = iVar6 + *(char *)(iVar3 + uVar11);
      param_2[1] = iVar9;
      iVar7 = iVar6;
      iVar6 = iVar9;
      switch(uVar11) {
      case 0:
        goto switchD_68059fc0_caseD_0;
      default:
        goto switchD_68059fc0_caseD_1;
      case 9:
      case 10:
      case 0xd:
      case 0x20:
        uVar11 = (uint)*(byte *)(iVar10 + iVar9);
        iVar6 = *(char *)(iVar3 + uVar11) + iVar9;
        param_2[1] = iVar6;
        iVar7 = iVar9;
        switch(uVar11) {
        case 0:
          goto switchD_68059fc0_caseD_0;
        default:
          goto switchD_68059fc0_caseD_1;
        case 9:
        case 10:
        case 0xd:
        case 0x20:
          goto switchD_6805a09e_caseD_9;
        }
      }
    }
  }
  switch((char)uVar11) {
  case '\"':
  case '\'':
    *param_4 = 1;
    do {
      uVar5 = (uint)*(byte *)(iVar10 + iVar6);
      iVar6 = iVar6 + *(char *)(iVar3 + uVar5);
      param_2[1] = iVar6;
      if (uVar5 == 0) break;
      if (uVar5 == uVar11) goto LAB_6805a1b8;
    } while (uVar5 != 0x3c);
    iVar6 = iVar7 + 1;
    param_2[1] = iVar6;
    break;
  case '/':
    if (*(char *)(iVar10 + iVar6) == '>') {
      iVar6 = iVar6 + *(char *)(iVar3 + 0x3e);
      param_2[1] = iVar6;
      uVar4 = 7;
      goto LAB_6805a44a;
    }
    break;
  case '<':
    if (*(char *)(iVar10 + iVar6) == '?') {
      iVar6 = iVar6 + *(char *)(iVar3 + 0x3f);
      param_2[1] = iVar6;
      uVar4 = 6;
    }
    else if (*(char *)(iVar10 + iVar6) == '/') {
      iVar6 = iVar6 + *(char *)(iVar3 + 0x2f);
      param_2[1] = iVar6;
      uVar4 = 3;
    }
    else {
      uVar4 = 2;
    }
    goto LAB_6805a44a;
  case '=':
    *param_4 = 5;
    goto LAB_6805a1b8;
  case '>':
    uVar4 = 4;
LAB_6805a44a:
    *param_4 = uVar4;
    *param_3 = iVar6 - iVar7;
    return;
  }
  *param_4 = 0;
  do {
    bVar1 = *(byte *)(iVar10 + iVar6);
    iVar6 = iVar6 + *(char *)(iVar3 + (uint)bVar1);
    param_2[1] = iVar6;
    switch((uint)bVar1) {
    case 0:
      goto LAB_6805a1b8;
    case 9:
    case 10:
    case 0xd:
    case 0x20:
      goto switchD_6805a1e2_caseD_9;
    case 0x2f:
      if (*(char *)(iVar10 + iVar6) == '>') goto switchD_6805a1e2_caseD_3c;
      break;
    case 0x3c:
    case 0x3d:
    case 0x3e:
      goto switchD_6805a1e2_caseD_3c;
    }
    bVar1 = *(byte *)(iVar10 + iVar6);
    iVar6 = iVar6 + *(char *)(iVar3 + (uint)bVar1);
    param_2[1] = iVar6;
    switch((uint)bVar1) {
    case 0:
      goto LAB_6805a1b8;
    case 9:
    case 10:
    case 0xd:
    case 0x20:
      goto switchD_6805a1e2_caseD_9;
    case 0x2f:
      if (*(char *)(iVar10 + iVar6) == '>') goto switchD_6805a1e2_caseD_3c;
      break;
    case 0x3c:
    case 0x3d:
    case 0x3e:
      goto switchD_6805a1e2_caseD_3c;
    }
    bVar1 = *(byte *)(iVar10 + iVar6);
    iVar6 = iVar6 + *(char *)(iVar3 + (uint)bVar1);
    param_2[1] = iVar6;
    switch((uint)bVar1) {
    case 0:
      goto LAB_6805a1b8;
    case 9:
    case 10:
    case 0xd:
    case 0x20:
      goto switchD_6805a1e2_caseD_9;
    case 0x2f:
      if (*(char *)(iVar10 + iVar6) == '>') goto switchD_6805a1e2_caseD_3c;
      break;
    case 0x3c:
    case 0x3d:
    case 0x3e:
      goto switchD_6805a1e2_caseD_3c;
    }
    bVar1 = *(byte *)(iVar10 + iVar6);
    iVar6 = iVar6 + *(char *)(iVar3 + (uint)bVar1);
    param_2[1] = iVar6;
    switch((uint)bVar1) {
    case 0:
LAB_6805a1b8:
      *param_3 = iVar6 - iVar7;
      return;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 0xb:
    case 0xc:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
      break;
    case 9:
    case 10:
    case 0xd:
    case 0x20:
switchD_6805a1e2_caseD_9:
      *param_3 = iVar6 - (iVar7 + 1);
      return;
    case 0x2f:
      if (*(char *)(iVar10 + iVar6) != '>') break;
    case 0x3c:
    case 0x3d:
    case 0x3e:
switchD_6805a1e2_caseD_3c:
      param_2[1] = iVar6 + -1;
      *param_3 = (iVar6 + -1) - iVar7;
      return;
    }
  } while( true );
switchD_6805a09e_caseD_9:
  goto LAB_68059fa8;
}

