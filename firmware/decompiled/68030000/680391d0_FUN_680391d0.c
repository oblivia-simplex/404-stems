// FUN_680391d0 @ 0x680391d0 (522 bytes)

uint FUN_680391d0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  int *piVar5;
  int iVar6;
  undefined4 unaff_lr;
  
  if (param_2 == 0x2a) {
    (**(code **)(*param_1 + 0xd4))(param_1,1);
  }
  piVar5 = param_1 + 0xe;
  iVar2 = FUN_6815b588(piVar5,param_2);
  if (iVar2 != 0) {
    return 1;
  }
  iVar2 = (**(code **)(*param_1 + 0xd8))(param_1,param_2);
  cVar1 = DAT_802499bc;
  if (iVar2 != 0) {
    return 1;
  }
  switch(param_2) {
  case 0x22:
  case 0x51:
    if (DAT_802499bc == '\0') {
                    /* WARNING: Could not recover jumptable at 0x6815adb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piVar5 + 8))(piVar5);
      return uVar3;
    }
    FUN_68091d48(0x802499b0);
    if ((-1 < param_1[0x10]) && (piVar5[param_1[0x10] + 0xe7] != 0)) {
      FUN_68095ad8();
    }
    return 1;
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
  case 0x2f:
  case 0x30:
  case 0x32:
  case 0x3b:
  case 0x3c:
  case 0x4f:
  case 0x50:
    return 0;
  case 0x31:
  case 0x52:
    if ((DAT_802499bc != '\0') &&
       (((param_1[0x10] < 0 || ((int *)piVar5[param_1[0x10] + 0xe7] == (int *)0x0)) ||
        ((**(code **)(*(int *)piVar5[param_1[0x10] + 0xe7] + 0x54))(), DAT_802499bc != '\0')))) {
      FUN_68091d48(0x802499b0);
      if ((-1 < param_1[0x10]) && (piVar5[param_1[0x10] + 0xe7] != 0)) {
        FUN_68095ad8();
      }
    }
    return (uint)(cVar1 != '\0');
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
    (**(code **)(*param_1 + 0xf0))(param_1,param_2 + -0x33);
    return 1;
  case 0x3d:
    FUN_6815bf88(piVar5);
    return 1;
  case 0x3e:
    FUN_6815a798(piVar5);
    return 1;
  case 0x3f:
    FUN_6815a938(piVar5);
    return 1;
  case 0x40:
    FUN_6815b080(piVar5);
    return 1;
  case 0x41:
    uVar4 = FUN_6809f9e0(0x2a);
    FUN_6815b890(piVar5,0xffffffff,uVar4);
    return 1;
  case 0x42:
    uVar4 = FUN_6809f9e0(0x2a);
    FUN_6815b890(piVar5,1,uVar4);
    return 1;
  case 0x43:
    param_2 = 0;
    break;
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
    param_2 = param_2 + -0x43;
    break;
  case 0x4d:
    uVar4 = 0xffffffff;
    goto LAB_6803932a;
  case 0x4e:
    uVar4 = 1;
LAB_6803932a:
    iVar2 = param_1[0x10];
    if ((-1 < iVar2) && (iVar6 = piVar5[iVar2 + 0xe7], iVar6 != 0)) {
      FUN_680c4190(0x802499b0,uVar4,iVar2,extraout_r3,unaff_r4,unaff_lr);
      FUN_68095ad8(iVar6);
      return 1;
    }
    return 0;
  default:
    return 0;
  }
  iVar2 = param_1[0x10];
  if ((-1 < iVar2) && (iVar6 = piVar5[iVar2 + 0xe7], iVar6 != 0)) {
    FUN_680c41d8(0x802499b0,param_2,iVar2,extraout_r3,unaff_r4,unaff_lr);
    FUN_68095ad8(iVar6);
    return 1;
  }
  return 0;
}

