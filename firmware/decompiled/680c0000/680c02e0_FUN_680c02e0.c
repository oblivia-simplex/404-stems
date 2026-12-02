// FUN_680c02e0 @ 0x680c02e0 (376 bytes)

undefined4 FUN_680c02e0(int param_1,int param_2,uint param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iStack_18;
  
  iStack_18 = param_2;
  if (param_2 == 0) {
    iStack_18 = 1;
  }
  if (param_3 == 0) {
    uVar3 = 0;
    goto LAB_680c0458;
  }
  if ((int)param_3 < 1) {
    uVar8 = *(uint *)(param_1 + 0x894);
    iVar5 = *(int *)(param_1 + 0x878);
    uVar1 = (iStack_18 - 1U) / uVar8;
    uVar4 = uVar1 - 1;
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    if (*(int *)(iVar5 + uVar4 * 4) == -1) {
      uVar6 = 1;
      uVar1 = uVar4;
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x86c);
      if (-param_3 / uVar8 < *(uint *)(param_1 + 0x86c)) {
        uVar6 = -param_3 / uVar8;
      }
      iVar2 = uVar1 + ~uVar6;
      while ((((uVar6 = (uint)(iVar2 < (int)uVar4 && 0 < (int)uVar4), uVar1 = uVar4, uVar6 == 1 &&
               (uVar1 = uVar4 - 1, *(int *)(iVar5 + uVar1 * 4) != -1)) &&
              (uVar6 = (uint)(iVar2 < (int)uVar1 && 1 < (int)uVar4), uVar6 == 1)) &&
             ((uVar1 = uVar4 - 2, *(int *)(iVar5 + uVar1 * 4) != -1 &&
              (uVar6 = (uint)(iVar2 < (int)uVar1 && 2 < (int)uVar4), uVar6 == 1))))) {
        uVar1 = uVar4 - 3;
        if ((*(int *)(iVar5 + uVar1 * 4) == -1) ||
           ((uVar6 = (uint)(iVar2 < (int)uVar1 && 3 < (int)uVar4), uVar6 != 1 ||
            (uVar4 = uVar4 - 4, uVar1 = uVar4, *(int *)(iVar5 + uVar4 * 4) == -1)))) break;
      }
    }
    iVar2 = uVar1 + uVar6;
    iVar7 = *(int *)(iVar5 + iVar2 * 4);
    iStack_18 = iVar2 * uVar8;
    iVar5 = iVar7;
    if (iVar2 < 2 || iVar7 == -1) {
      iStack_18 = 0;
      iVar5 = 0;
    }
    if (iVar7 == -1) {
      return 0;
    }
LAB_680c043c:
    if (iStack_18 == 0) goto LAB_680c044a;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x894);
    uVar4 = (iStack_18 - 1U) / uVar1 + param_3 / uVar1;
    if (uVar4 <= *(uint *)(param_1 + 0x880)) {
      iVar5 = *(int *)(*(int *)(param_1 + 0x878) + uVar4 * 4);
      iStack_18 = uVar4 * uVar1 + 0x47f;
      goto LAB_680c043c;
    }
    uVar1 = *(uint *)(param_1 + 0x86c);
    if (uVar4 != uVar1) {
      FUN_680bfff0(param_1);
      uVar1 = *(uint *)(param_1 + 0x86c);
    }
    if (uVar1 != 0) {
      iVar5 = (*(int **)(param_1 + 0x878))[uVar1 - 1];
      iStack_18 = *(int *)(param_1 + 0x894) * uVar1 + -1;
      goto LAB_680c043c;
    }
    iVar2 = **(int **)(param_1 + 0x878);
    iVar5 = 0;
    if (iVar2 != -1) {
      iVar5 = iVar2;
    }
LAB_680c044a:
    iStack_18 = 1;
  }
  uVar3 = FUN_680bfa40(param_1,&iStack_18,iVar5);
LAB_680c0458:
  *param_4 = iStack_18;
  return uVar3;
}

