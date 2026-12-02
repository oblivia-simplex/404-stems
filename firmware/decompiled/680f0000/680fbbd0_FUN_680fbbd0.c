// FUN_680fbbd0 @ 0x680fbbd0 (194 bytes)

undefined8 FUN_680fbbd0(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  uVar3 = FUN_68088648(param_2,1);
  uVar4 = FUN_68088648(param_2,2);
  uVar5 = FUN_68088630(param_2,3);
  uVar6 = FUN_68088648(param_2,4);
  iVar8 = param_1 + 0xa8;
  *(undefined4 *)(param_1 + 0xa4) = uVar6;
  func_0x68082d10(param_1,iVar8,uVar5,0x200);
  iVar7 = FUN_68039700(iVar8);
  *(int *)(param_1 + 0x9c) = iVar7;
  if (iVar7 < 1) {
    uVar3 = 2;
  }
  else {
    iVar7 = FUN_6807f7b0(param_1,iVar8);
    if (iVar7 != 0) {
      sVar1 = *(short *)(iVar7 + 6);
      iVar8 = *(int *)(param_1 + 0x9c);
      sVar2 = *(short *)(iVar7 + 4);
      uVar5 = FUN_68086a78(iVar7,1,1);
      *(undefined4 *)(param_1 + 0x2a8) = uVar5;
      *(undefined1 *)(param_1 + 0x94) = 1;
      FUN_68084bd8(param_1,uVar3,uVar4);
      FUN_68084c18(param_1,(int)sVar2,(int)sVar1 / iVar8);
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0xa4);
      return CONCAT44(*(undefined4 *)(param_1 + 0xa4),param_1);
    }
    uVar3 = 1;
  }
  return CONCAT44(iVar8,uVar3);
}

