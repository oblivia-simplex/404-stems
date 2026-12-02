// FUN_680e79e8 @ 0x680e79e8 (194 bytes)

void FUN_680e79e8(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_lr;
  
  iVar1 = FUN_68088648(param_2,1);
  iVar2 = FUN_68088648(param_2,2);
  iVar3 = FUN_68088648(param_2,3);
  iVar4 = FUN_68088648(param_2,4);
  uVar5 = FUN_68088630(param_2,5);
  uVar6 = FUN_68088630(param_2,6);
  iVar7 = FUN_680835d8(param_2,uVar6);
  param_1[0x29] = iVar7;
  iVar7 = FUN_68088648(param_2,7);
  param_1[0x28] = iVar7;
  iVar7 = FUN_68088648(param_2,8);
  param_1[0x2a] = iVar7;
  uVar8 = FUN_6807feb0(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0x1114,4,uVar5,0);
  iVar7 = iVar1;
  if (iVar3 < iVar1) {
    iVar7 = iVar3;
    iVar3 = iVar1;
  }
  iVar9 = param_1[0x28];
  uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
  iVar1 = iVar2;
  if (iVar4 < iVar2) {
    iVar1 = iVar4;
    iVar4 = iVar2;
  }
  param_1[0x27] = uVar8;
  if (1 < iVar9) {
    switch(uVar8) {
    case 0:
    case 2:
      iVar1 = iVar1 - iVar9;
      iVar4 = iVar4 + iVar9;
      break;
    case 1:
    case 3:
      iVar7 = iVar7 - iVar9;
      iVar3 = iVar3 + iVar9;
    }
  }
  FUN_68084bd8(param_1,iVar7,iVar1);
  iVar3 = (iVar3 - iVar7) + 1;
  iVar4 = (iVar4 - iVar1) + 1;
  if ((char)param_1[0xe] != '\0') {
    (**(code **)(*param_1 + 0x14))
              (param_1,iVar3,iVar4,*(code **)(*param_1 + 0x14),unaff_r4,unaff_r5,unaff_r6,unaff_lr);
  }
  FUN_6809e730(param_1 + 1,iVar3,iVar4);
  if ((char)param_1[0x25] != '\0') {
    *(undefined1 *)((int)param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x1e) = 1;
  return;
}

