// FUN_67fa4cba @ 0x67fa4cba (340 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fa4cba(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_38 = param_1;
  uStack_34 = param_2;
  uStack_30 = param_3;
  uStack_2c = param_4;
  iVar3 = func_0x67fb1416(&uStack_38,param_1);
  iVar4 = FUN_67fa4c10();
  if (iVar4 == 0) {
    return -0x19;
  }
  FUN_67fb085a(DAT_67fa5010,0);
  iVar5 = FUN_67fb12a0(&uStack_38);
  if ((iVar5 == 0) || (*(int *)(iVar5 + 0x20) < iVar3)) {
    iVar7 = -0x2a;
  }
  else {
    iVar7 = FUN_67fa5636(iVar5,iVar3,param_2);
    if (-1 < iVar7) {
      pcVar8 = *(code **)(iVar5 + 0x28);
      uStack_2c = *(undefined4 *)(iVar5 + 0x14);
      iVar7 = func_0x67fa4ca0(iVar5,iVar3);
      if ((iVar7 != 0) && ((*(byte *)(iVar5 + 0x18) & 1) == 0)) {
        pcVar8 = (code *)0x0;
      }
      iVar6 = func_0x67fa5620(_DAT_67fa5018 + -0x10);
      if (iVar6 == 0) {
        iVar7 = -0x22;
      }
      else {
        func_0x67fa5600(iVar6,iVar5 + 0x40);
        func_0x67fa5600(iVar6 + 8,iVar4);
        *(undefined4 *)(iVar6 + 0x1c) = param_2;
        *(int *)(iVar6 + 0x20) = iVar6 + 0x20;
        *(int *)(iVar6 + 0x14) = iVar5;
        *(int *)(iVar6 + 0x18) = iVar3;
        *(int *)(iVar6 + 0x24) = iVar6 + 0x20;
        *(undefined2 *)(iVar6 + 0x28) = 0;
        *(undefined4 *)(iVar6 + 0x30) = 0;
        *(undefined4 *)(iVar6 + 0x34) = 0;
        uVar1 = _DAT_67fa501c;
        *(undefined4 *)(iVar6 + 0x10) = 0;
        iVar4 = FUN_67fa7468(uVar1);
        if (iVar4 < 0) {
          iVar7 = -5;
        }
        else {
          *(int *)(iVar6 + 0x3c) = iVar4;
          FUN_67fb0860(DAT_67fa5010,0);
          if (pcVar8 == (code *)0x0) {
LAB_67fa4dca:
            FUN_67fb085a(DAT_67fa5010,0);
            *(undefined4 *)(iVar6 + 0x10) = 1;
            FUN_67fb0860(DAT_67fa5010,0);
            return (iVar6 - _DAT_67fa5018 >> 6) + 1;
          }
          FUN_67fa8ec4();
          piVar2 = _DAT_67fa5020;
          *(short *)(*_DAT_67fa5020 + 0x1e) = *(short *)(*_DAT_67fa5020 + 0x1e) + 1;
          FUN_67fa8ed2(0);
          iVar7 = (*pcVar8)(iVar3 + ((iVar5 - _DAT_67fa5024) / 0x48 + 1) * 0x100,param_2,uStack_2c);
          FUN_67fa8ec4();
          *(short *)(*piVar2 + 0x1e) = *(short *)(*piVar2 + 0x1e) + -1;
          FUN_67fa8ed2(0);
          if (-1 < iVar7) goto LAB_67fa4dca;
          FUN_67fb085a(DAT_67fa5010,0);
          FUN_67fa750e(*(undefined4 *)(iVar6 + 0x3c));
        }
        FUN_67fa4c64(iVar6,1);
      }
    }
  }
  FUN_67fb0860(DAT_67fa5010,0);
  return iVar7;
}

