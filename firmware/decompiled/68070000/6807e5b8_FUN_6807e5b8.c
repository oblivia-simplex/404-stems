// FUN_6807e5b8 @ 0x6807e5b8 (370 bytes)

int FUN_6807e5b8(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5,uint *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_50;
  uint uStack_4c;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  iVar3 = 0;
  uStack_44 = 0xffffffff;
  uStack_50 = 0xffffffff;
  uStack_4c = 0xffffffff;
  uVar4 = 0;
  uVar6 = 0;
  iStack_48 = 1;
  if ((((((param_1 & 0xffff) >> 8 != 6) ||
        (uStack_34 = param_1, uStack_30 = param_2, uStack_2c = param_3, uStack_28 = param_4,
        iVar2 = FUN_68079ac6(param_1), iVar2 == 0)) || (param_2 < 2)) ||
      ((*(int *)(iVar2 + 0x48) + 2U <= param_2 || (param_3 == 0xffffffff)))) ||
     ((uStack_28 == 0 || ((param_5 == (uint *)0x0 || (param_6 == (uint *)0x0)))))) {
    return 10;
  }
  *param_5 = 0;
  *param_6 = param_2;
  iStack_3c = iVar2 + 0xaa090;
  FUN_680786c8();
  if (param_3 != 0) {
    uStack_40 = param_3 - 1;
    uVar5 = 0xffffffff;
    uStack_50 = param_2;
    while ((((uVar6 <= uStack_40 &&
             (iVar3 = FUN_6807c2bc(iVar2,uStack_50,&uStack_44), uVar1 = uStack_50, iVar3 == 0)) &&
            (1 < uStack_44)) && (uStack_44 < *(int *)(iVar2 + 0x48) + 2U))) {
      uVar6 = uVar6 + 1;
      uStack_50 = uStack_44;
      uStack_4c = uVar1;
      uVar5 = uStack_44;
    }
    if (uVar6 != param_3) {
      iVar3 = 0x1a;
      goto LAB_6807e71e;
    }
    param_2 = uVar5;
    if (iVar3 != 0) goto LAB_6807e71e;
  }
  if ((1 < param_2) && (param_2 < *(int *)(iVar2 + 0x48) + 2U)) {
    while ((uVar4 < uStack_28 && (iStack_48 == 1))) {
      iVar3 = FUN_6807c2bc(iVar2,param_2,&uStack_50);
      if ((iVar3 == 0) && (iVar3 = FUN_6807c380(iVar2,param_2,0), iVar3 == 0)) {
        uVar4 = uVar4 + 1;
      }
      else {
        iStack_48 = 0;
      }
      param_2 = uStack_50;
      if ((uStack_50 < 2) || (*(int *)(iVar2 + 0x48) + 2U <= uStack_50)) {
        iStack_48 = 0;
      }
    }
    if (uVar4 == 0) {
      *param_5 = 0;
    }
    else {
      *param_5 = uVar4;
      *(uint *)(iVar2 + 0x60) = *(int *)(iVar2 + 0x60) + uVar4;
      if (param_3 == 0) {
        if ((uStack_50 < 2) || (uVar4 = uStack_50, *(int *)(iVar2 + 0x48) + 2U <= uStack_50)) {
          uVar4 = 0xffffffff;
        }
        *param_6 = uVar4;
      }
      else if (iVar3 == 0) {
        if ((uStack_50 < 2) || (*(int *)(iVar2 + 0x48) + 2U <= uStack_50)) {
          param_2 = FUN_6807e76c(iVar2);
        }
        FUN_6807c380(iVar2,uStack_4c,param_2);
      }
    }
  }
LAB_6807e71e:
  FUN_68078700(iStack_3c);
  return iVar3;
}

