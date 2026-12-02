// FUN_67fa5074 @ 0x67fa5074 (314 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fa5074(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,uint param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uStack_34 = param_1;
  iStack_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  FUN_67fb085a(_DAT_67fa5424,0);
  if (_DAT_67fa5428 < param_2 + 0x7fffffffU) {
    if (param_6 == 1) {
      uVar6 = 1;
    }
    else {
      uVar6 = 2;
    }
  }
  else {
    uVar6 = 0;
  }
  iVar3 = FUN_67fa4c32(param_1,uVar6,&iStack_38);
  iVar7 = iStack_38;
  if (-1 < iVar3) {
    iVar3 = *(int *)(iStack_38 + 0x14);
    uVar6 = *(undefined4 *)(iVar3 + 0x14);
    pcVar8 = *(code **)(iVar3 + 0x30);
    iVar4 = func_0x67fa5620(_DAT_67fa542c);
    if (iVar4 == 0) {
      iVar3 = -0x22;
    }
    else {
      func_0x67fa5600(iVar4,iVar7 + 0x20);
      iVar1 = _DAT_67fa5430;
      *(int *)(iVar4 + 8) = iVar7;
      *(undefined4 *)(iVar4 + 0x10) = 0;
      *(undefined4 *)(iVar4 + 0x14) = 0;
      *(int *)(iVar4 + 0x18) = ((iVar3 - iVar1) / 0x48) * 0x100 + 0x100 + *(int *)(iStack_38 + 0x18)
      ;
      *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) & 0xffffffe0 | param_6 & 0xf;
      *(int *)(iVar4 + 0x20) = param_2;
      *(undefined4 *)(iVar4 + 0x24) = uStack_28;
      *(undefined4 *)(iVar4 + 0x28) = uStack_2c;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      *(undefined4 *)(iVar4 + 0x30) = 0;
      uVar5 = FUN_67fa7dde();
      *(undefined4 *)(iVar4 + 0xc) = uVar5;
      FUN_67fb0860(_DAT_67fa5424,0);
      FUN_67fa8ec4();
      piVar2 = DAT_67fa5434;
      *(short *)(*DAT_67fa5434 + 0x1e) = *(short *)(*DAT_67fa5434 + 0x1e) + 1;
      FUN_67fa8ed2(0);
      iVar3 = (*pcVar8)(iVar4 + 0x10,param_5,uVar6);
      FUN_67fa8ec4();
      *(short *)(*piVar2 + 0x1e) = *(short *)(*piVar2 + 0x1e) + -1;
      FUN_67fa8ed2(0);
      FUN_67fb085a(_DAT_67fa5424,0);
      *(undefined4 *)(iVar4 + 0xc) = 0;
      if ((0 < *(int *)(iStack_38 + 0x34)) &&
         (iVar7 = *(int *)(iStack_38 + 0x38) + -1, *(int *)(iStack_38 + 0x38) = iVar7, iVar7 == 0))
      {
        func_0x67fa7578(*(undefined4 *)(iStack_38 + 0x3c),1);
      }
      if (-1 < iVar3) {
        FUN_67fb0860(_DAT_67fa5424,0);
        return (iVar4 - _DAT_67fa5438) / 0x34 + 1;
      }
      FUN_67fa4c88(iVar4);
    }
  }
  FUN_67fb0860(_DAT_67fa5424,0);
  return iVar3;
}

