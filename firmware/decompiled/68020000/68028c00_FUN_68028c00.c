// FUN_68028c00 @ 0x68028c00 (310 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68028c00(short *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  short sVar7;
  
  if (*param_1 == 2) {
    if (piRam80cfd484 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piRam80cfd484 + 8))(piRam80cfd484,param_1);
      if (piRam80cfd484 != (int *)0x0) {
        (**(code **)(*piRam80cfd484 + 4))(piRam80cfd484);
      }
    }
    iVar4 = _DAT_8300a3d4;
    piRam80cfd484 = (int *)0x0;
    if (_DAT_8300a3d4 != 0) {
      thunk_EXT_FUN_000010a0(_DAT_80c23fec);
      thunk_EXT_FUN_0000322c(_DAT_80c23ff4);
      thunk_FUN_680a8768(iVar4);
      _DAT_8300a3d4 = 0;
    }
    iVar4 = _DAT_8300a3e0;
    if (_DAT_8300a3e0 == 0) {
      return uVar2;
    }
    thunk_EXT_FUN_000010a0(_DAT_80c24004);
    thunk_EXT_FUN_0000322c(_DAT_80c24008);
    thunk_FUN_680a8768(iVar4);
    _DAT_8300a3e0 = 0;
    return uVar2;
  }
  if (*param_1 != 1) {
    if (piRam80cfd484 == (int *)0x0) {
      return 0;
    }
                    /* WARNING: Could not recover jumptable at 0x68028cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piRam80cfd484 + 8))(piRam80cfd484,param_1);
    return uVar2;
  }
  piVar1 = (int *)FUN_6809e5d4(0x3c);
  thunk_EXT_FUN_0000f89e(piVar1,0x3c);
  *(undefined1 *)(piVar1 + 2) = 0;
  *piVar1 = -0x7fde2794;
  FUN_68087fc8(piVar1);
  _DAT_80bcc200 = _DAT_80bcc200 + 1;
  if (1 < _DAT_80bcc200) {
    DAT_80bcc202 = 1;
  }
  *(undefined1 *)(piVar1 + 0xe) = 0;
  *piVar1 = -0x7fddd03c;
  piRam80cfd484 = piVar1;
  switch(*param_1) {
  case 0:
    (**(code **)(*piVar1 + 0xc))(piVar1);
    return 0;
  case 1:
    FUN_68094b88(piVar1 + 5,0,0,0x7f,0x3f);
    uVar3 = FUN_6809e5d4(0xb4);
    iVar4 = FUN_68148df8(uVar3,piVar1 + 5,0);
    piVar1[0xd] = iVar4;
    FUN_68088140(iVar4,piVar1 + 3);
    piVar1[9] = 0x34;
    piVar1[10] = 0x14;
    piVar1[0xb] = 0x79;
    piVar1[0xc] = 0x20;
    piVar1[1] = 0;
    (**(code **)(*piVar1 + 0x10))(piVar1);
    (**(code **)(*piVar1 + 0x40))(piVar1);
    *(undefined1 *)(piVar1 + 2) = 1;
    return 0;
  case 2:
    (**(code **)(*piVar1 + 0x14))(piVar1);
    piVar1[1] = 0;
    if (piVar1[0xd] != 0) {
      FUN_6809e3e0();
      thunk_FUN_680a8768();
    }
    piVar1[0xd] = 0;
    *(undefined1 *)(piVar1 + 2) = 0;
    return 0;
  case 3:
    FUN_68094248(piVar1[0xd]);
    pcVar6 = *(code **)(*piVar1 + 0x54);
    goto LAB_6806dc6a;
  case 4:
    FUN_68094248(piVar1[0xd]);
    pcVar6 = *(code **)(*piVar1 + 0x58);
LAB_6806dc6a:
    (*pcVar6)(piVar1);
    FUN_68094218(piVar1[0xd]);
    return 0;
  case 5:
    sVar7 = param_1[1];
    iVar4 = (**(code **)(*piVar1 + 0x18))(piVar1,(int)sVar7);
    if (iVar4 != 0) {
      return 1;
    }
    uVar2 = (int)sVar7 - 0x2a;
    if (uVar2 < 0x19) {
      if ((1 << (uVar2 & 0xff) & 0x1f9fe01U) != 0) {
        return 1;
      }
      if (uVar2 == 7) {
        uVar2 = FUN_6809f9e0(0x2a);
        return uVar2 ^ 1;
      }
    }
    return 0;
  case 6:
    sVar7 = param_1[1];
    uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
    return uVar2 | sVar7 == 0x2a;
  case 7:
    iVar4 = (**(code **)(*piVar1 + 0x20))(piVar1,(int)param_1[1],(int)param_1[2]);
    if ((iVar4 == 0) && (param_1[1] == 0)) {
      sVar7 = param_1[2];
      iVar4 = FUN_6809f9e0(0x2a);
      if (iVar4 != 0) {
        sVar7 = sVar7 * 10;
      }
      (**(code **)(*piVar1 + 0x7c))(piVar1,(int)sVar7);
      return 1;
    }
    return 1;
  case 8:
    pcVar6 = *(code **)(*piVar1 + 0x5c);
    goto LAB_6806ddec;
  case 9:
                    /* WARNING: Could not recover jumptable at 0x6806dd0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x60))(piVar1,(int)param_1[1],(int)param_1[2]);
    return uVar2;
  case 10:
    iVar4 = (int)param_1[1];
    iVar5 = (int)param_1[2];
    pcVar6 = *(code **)(*piVar1 + 0x34);
    break;
  case 0xb:
    iVar4 = (int)param_1[1];
    iVar5 = (int)param_1[2];
    pcVar6 = *(code **)(*piVar1 + 0x74);
    break;
  case 0xc:
    iVar4 = (int)param_1[1];
    iVar5 = (int)param_1[2];
    pcVar6 = *(code **)(*piVar1 + 0x38);
    break;
  default:
    return 0;
  case 0xe:
    iVar5 = (int)param_1[2];
    iVar4 = (int)param_1[3];
    pcVar6 = *(code **)(*piVar1 + 0x88);
    break;
  case 0xf:
    iVar5 = (int)param_1[2];
    iVar4 = (int)param_1[3];
    pcVar6 = *(code **)(*piVar1 + 0x8c);
    break;
  case 0x10:
    iVar4 = (int)param_1[1];
    iVar5 = (int)param_1[2];
    pcVar6 = *(code **)(*piVar1 + 0x90);
    break;
  case 0x11:
    iVar4 = (int)param_1[1];
    iVar5 = (int)param_1[2];
    pcVar6 = *(code **)(*piVar1 + 0x94);
    break;
  case 0x12:
    iVar4 = (int)param_1[1];
    iVar5 = (int)param_1[2];
    pcVar6 = *(code **)(*piVar1 + 0x98);
    break;
  case 0x13:
    iVar4 = *(int *)(param_1 + 2);
    pcVar6 = *(code **)(*piVar1 + 0x48);
    goto LAB_6806de00;
  case 0x14:
    iVar4 = *(int *)(param_1 + 2);
    pcVar6 = *(code **)(*piVar1 + 0x4c);
    goto LAB_6806de00;
  case 0x16:
    pcVar6 = *(code **)(*piVar1 + 0x50);
    goto LAB_6806ddec;
  case 0x18:
    (**(code **)(*piVar1 + 0x44))
              (piVar1,(int)param_1[1],*(undefined4 *)(param_1 + 2),*(undefined4 *)(param_1 + 4));
    return 0;
  case 0x1b:
    iVar4 = (int)param_1[1];
    pcVar6 = *(code **)(*piVar1 + 0x9c);
    goto LAB_6806de00;
  case 0x20:
    pcVar6 = *(code **)(*piVar1 + 0xb8);
    goto LAB_6806ddec;
  case 0x21:
    pcVar6 = *(code **)(*piVar1 + 0xbc);
    goto LAB_6806ddec;
  case 0x22:
    pcVar6 = *(code **)(*piVar1 + 0x40);
LAB_6806ddec:
    (*pcVar6)(piVar1);
    return 0;
  case 0x23:
    iVar4 = (int)param_1[1];
    pcVar6 = *(code **)(*piVar1 + 0x3c);
LAB_6806de00:
    (*pcVar6)(piVar1,iVar4);
    return 0;
  }
  (*pcVar6)(piVar1,iVar4,iVar5);
  return 0;
}

