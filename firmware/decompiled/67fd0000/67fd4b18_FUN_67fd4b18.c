// FUN_67fd4b18 @ 0x67fd4b18 (188 bytes)

undefined4 FUN_67fd4b18(short *param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 local_28;
  
  local_28 = param_3;
  FUN_67fdb100(param_1,param_2,&local_28,0);
  sVar1 = *(short *)(param_2 + 2);
  iVar8 = (int)sVar1;
  if (iVar8 != 0) {
    iVar9 = *(int *)(param_2 + 4);
    iVar5 = FUN_67feaea0(param_1,param_2);
    if (iVar5 == 0) {
      return 0xffffff9c;
    }
    sVar2 = *param_1;
    iVar6 = FUN_680743c0(iVar9);
    uVar7 = FUN_680743c0(iVar5);
    sVar3 = *(short *)(iVar9 + 8) - sVar1;
    FUN_680743e8(uVar7,(int)sVar2 * (int)sVar1 + iVar6,(int)(short)(sVar3 * sVar2));
    *(short *)(iVar5 + 8) = sVar3;
    uVar4 = FUN_68073528(uVar7,(int)sVar3,(int)sVar2);
    *(undefined2 *)(iVar5 + 10) = uVar4;
    *(short *)(iVar9 + 8) = sVar1;
    uVar4 = FUN_68073528(iVar6,iVar8,(int)sVar2);
    *(int *)(param_2 + 4) = iVar5;
    iVar6 = *(int *)(param_1 + 4);
    *(undefined2 *)(iVar9 + 10) = uVar4;
    *(undefined2 *)(param_2 + 2) = 0;
    for (; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xc)) {
      if ((*(int *)(iVar6 + 4) == iVar9) && (iVar8 <= *(short *)(iVar6 + 2))) {
        *(int *)(iVar6 + 4) = iVar5;
        *(short *)(iVar6 + 2) = *(short *)(iVar6 + 2) - sVar1;
      }
    }
  }
  return 1;
}

