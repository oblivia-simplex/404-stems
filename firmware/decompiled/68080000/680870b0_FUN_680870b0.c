// FUN_680870b0 @ 0x680870b0 (350 bytes)

void FUN_680870b0(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  
  FUN_68020ba0();
  if ((char)param_1[1] == '\0') {
    return;
  }
  if (param_3 == 1) {
    cVar1 = *(char *)((int)param_1 + 5);
joined_r0x680870de:
    if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x680870f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3,param_4);
      return;
    }
  }
  else {
    if (param_3 == 3) {
      cVar1 = *(char *)((int)param_1 + 7);
      goto joined_r0x680870de;
    }
    if (param_3 == 2) {
      cVar1 = *(char *)((int)param_1 + 6);
      goto joined_r0x680870de;
    }
  }
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1,param_3,param_4);
  iVar6 = iVar2 - param_2;
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  iVar3 = (**(code **)(*param_1 + 0x14))(param_1,param_3,param_4);
  if (iVar6 < iVar3) {
LAB_68087124:
    if (param_3 == 3) {
      *(undefined1 *)((int)param_1 + 7) = 1;
    }
    else if (param_3 == 2) {
      *(undefined1 *)((int)param_1 + 6) = 1;
    }
    else if (param_3 == 1) {
      *(undefined1 *)((int)param_1 + 5) = 1;
    }
  }
  else {
    if (param_3 == 3) {
      iVar6 = param_1[4];
    }
    else if (param_3 == 2) {
      iVar6 = param_1[3];
    }
    else {
      if (param_3 != 1) {
        return;
      }
      iVar6 = param_1[2];
    }
    if (iVar6 == 0x7fffffff) goto LAB_680871f0;
    if (param_3 == 3) {
      piVar5 = param_1 + 4;
LAB_680871ac:
      iVar4 = *piVar5;
      bVar7 = SBORROW4(iVar2,param_2);
      iVar6 = iVar2 - param_2;
      iVar3 = param_2;
      if (iVar2 <= param_2) {
        bVar7 = SBORROW4(iVar4,iVar2);
        iVar6 = iVar4 - iVar2;
        iVar3 = iVar4;
      }
      if (iVar2 == iVar3 || iVar6 < 0 != bVar7) goto LAB_68087124;
    }
    else {
      if (param_3 == 2) {
        piVar5 = param_1 + 3;
        goto LAB_680871ac;
      }
      if (param_3 == 1) {
        piVar5 = param_1 + 2;
        goto LAB_680871ac;
      }
      bVar8 = SBORROW4(iVar2,param_2);
      iVar6 = iVar2 - param_2;
      bVar7 = iVar2 == param_2;
      if (iVar2 <= param_2) {
        bVar8 = SBORROW4(0x7fffffff,iVar2);
        iVar6 = 0x7fffffff - iVar2;
        bVar7 = iVar2 == 0x7fffffff;
      }
      if (bVar7 || iVar6 < 0 != bVar8) goto LAB_68087124;
    }
    if (iVar2 < param_2) goto LAB_680871f0;
    if (param_3 == 3) {
      piVar5 = param_1 + 4;
LAB_680871e8:
      if (*piVar5 < iVar2) goto LAB_680871f0;
      goto LAB_68087124;
    }
    if (param_3 == 2) {
      piVar5 = param_1 + 3;
      goto LAB_680871e8;
    }
    if (param_3 == 1) {
      piVar5 = param_1 + 2;
      goto LAB_680871e8;
    }
  }
  (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3,param_4);
LAB_680871f0:
  if (param_3 == 3) {
    param_1[4] = param_2;
  }
  else {
    if (param_3 == 2) {
      param_1[3] = param_2;
      return;
    }
    if (param_3 == 1) {
      param_1[2] = param_2;
      return;
    }
  }
  return;
}

