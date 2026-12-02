// FUN_6806db68 @ 0x6806db68 (120 bytes)

uint FUN_6806db68(int *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  short sVar6;
  
  switch(*param_2) {
  case 0:
    (**(code **)(*param_1 + 0xc))(param_1);
    return 0;
  case 1:
    FUN_68094b88(param_1 + 5,0,0,0x7f,0x3f);
    uVar1 = FUN_6809e5d4(0xb4);
    iVar3 = FUN_68148df8(uVar1,param_1 + 5,0);
    param_1[0xd] = iVar3;
    FUN_68088140(iVar3,param_1 + 3);
    param_1[9] = 0x34;
    param_1[10] = 0x14;
    param_1[0xb] = 0x79;
    param_1[0xc] = 0x20;
    param_1[1] = 0;
    (**(code **)(*param_1 + 0x10))(param_1);
    (**(code **)(*param_1 + 0x40))(param_1);
    *(undefined1 *)(param_1 + 2) = 1;
    return 0;
  case 2:
    (**(code **)(*param_1 + 0x14))(param_1);
    param_1[1] = 0;
    if (param_1[0xd] != 0) {
      FUN_6809e3e0();
      thunk_FUN_680a8768();
    }
    param_1[0xd] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    return 0;
  case 3:
    FUN_68094248(param_1[0xd]);
    pcVar5 = *(code **)(*param_1 + 0x54);
    goto LAB_6806dc6a;
  case 4:
    FUN_68094248(param_1[0xd]);
    pcVar5 = *(code **)(*param_1 + 0x58);
LAB_6806dc6a:
    (*pcVar5)(param_1);
    FUN_68094218(param_1[0xd]);
    return 0;
  case 5:
    sVar6 = param_2[1];
    iVar3 = (**(code **)(*param_1 + 0x18))(param_1,(int)sVar6);
    if (iVar3 != 0) {
      return 1;
    }
    uVar2 = (int)sVar6 - 0x2a;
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
    sVar6 = param_2[1];
    uVar2 = (**(code **)(*param_1 + 0x1c))(param_1);
    return uVar2 | sVar6 == 0x2a;
  case 7:
    iVar3 = (**(code **)(*param_1 + 0x20))(param_1,(int)(short)param_2[1],(int)(short)param_2[2]);
    if ((iVar3 == 0) && (param_2[1] == 0)) {
      sVar6 = param_2[2];
      iVar3 = FUN_6809f9e0(0x2a);
      if (iVar3 != 0) {
        sVar6 = sVar6 * 10;
      }
      (**(code **)(*param_1 + 0x7c))(param_1,(int)sVar6);
      return 1;
    }
    return 1;
  case 8:
    pcVar5 = *(code **)(*param_1 + 0x5c);
    goto LAB_6806ddec;
  case 9:
                    /* WARNING: Could not recover jumptable at 0x6806dd0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*param_1 + 0x60))(param_1,(int)(short)param_2[1],(int)(short)param_2[2]);
    return uVar2;
  case 10:
    iVar3 = (int)(short)param_2[1];
    iVar4 = (int)(short)param_2[2];
    pcVar5 = *(code **)(*param_1 + 0x34);
    break;
  case 0xb:
    iVar3 = (int)(short)param_2[1];
    iVar4 = (int)(short)param_2[2];
    pcVar5 = *(code **)(*param_1 + 0x74);
    break;
  case 0xc:
    iVar3 = (int)(short)param_2[1];
    iVar4 = (int)(short)param_2[2];
    pcVar5 = *(code **)(*param_1 + 0x38);
    break;
  default:
    return 0;
  case 0xe:
    iVar4 = (int)(short)param_2[2];
    iVar3 = (int)(short)param_2[3];
    pcVar5 = *(code **)(*param_1 + 0x88);
    break;
  case 0xf:
    iVar4 = (int)(short)param_2[2];
    iVar3 = (int)(short)param_2[3];
    pcVar5 = *(code **)(*param_1 + 0x8c);
    break;
  case 0x10:
    iVar3 = (int)(short)param_2[1];
    iVar4 = (int)(short)param_2[2];
    pcVar5 = *(code **)(*param_1 + 0x90);
    break;
  case 0x11:
    iVar3 = (int)(short)param_2[1];
    iVar4 = (int)(short)param_2[2];
    pcVar5 = *(code **)(*param_1 + 0x94);
    break;
  case 0x12:
    iVar3 = (int)(short)param_2[1];
    iVar4 = (int)(short)param_2[2];
    pcVar5 = *(code **)(*param_1 + 0x98);
    break;
  case 0x13:
    iVar3 = *(int *)(param_2 + 2);
    pcVar5 = *(code **)(*param_1 + 0x48);
    goto LAB_6806de00;
  case 0x14:
    iVar3 = *(int *)(param_2 + 2);
    pcVar5 = *(code **)(*param_1 + 0x4c);
    goto LAB_6806de00;
  case 0x16:
    pcVar5 = *(code **)(*param_1 + 0x50);
    goto LAB_6806ddec;
  case 0x18:
    (**(code **)(*param_1 + 0x44))
              (param_1,(int)(short)param_2[1],*(undefined4 *)(param_2 + 2),
               *(undefined4 *)(param_2 + 4));
    return 0;
  case 0x1b:
    iVar3 = (int)(short)param_2[1];
    pcVar5 = *(code **)(*param_1 + 0x9c);
    goto LAB_6806de00;
  case 0x20:
    pcVar5 = *(code **)(*param_1 + 0xb8);
    goto LAB_6806ddec;
  case 0x21:
    pcVar5 = *(code **)(*param_1 + 0xbc);
    goto LAB_6806ddec;
  case 0x22:
    pcVar5 = *(code **)(*param_1 + 0x40);
LAB_6806ddec:
    (*pcVar5)(param_1);
    return 0;
  case 0x23:
    iVar3 = (int)(short)param_2[1];
    pcVar5 = *(code **)(*param_1 + 0x3c);
LAB_6806de00:
    (*pcVar5)(param_1,iVar3);
    return 0;
  }
  (*pcVar5)(param_1,iVar3,iVar4);
  return 0;
}

