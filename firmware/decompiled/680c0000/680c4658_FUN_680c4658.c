// FUN_680c4658 @ 0x680c4658 (494 bytes)

void FUN_680c4658(int *param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  if (param_1[0x4c] != 1) {
    uVar3 = param_1[0x4a];
    goto joined_r0x680c46fa;
  }
  uVar3 = param_1[0x4a];
  iVar8 = param_1[0x4b];
  for (iVar6 = iVar8; iVar6 < (int)uVar3; iVar6 = iVar6 + 4) {
    iVar5 = iVar6;
    if (param_1[iVar6 + 0x4e] == 0) goto LAB_680c46ee;
    iVar5 = iVar6 + 1;
    if ((int)uVar3 <= iVar5) break;
    if (param_1[iVar6 + 0x4f] == 0) goto LAB_680c46ee;
    iVar5 = iVar6 + 2;
    if ((int)uVar3 <= iVar5) break;
    if (param_1[iVar6 + 0x50] == 0) goto LAB_680c46ee;
    iVar5 = iVar6 + 3;
    if ((int)uVar3 <= iVar5) break;
    if (param_1[iVar6 + 0x51] == 0) goto LAB_680c46ee;
  }
  if (0 < iVar8) {
    iVar6 = 0;
    do {
      iVar5 = iVar6;
      if (param_1[iVar6 + 0x4e] == 0) goto LAB_680c46ee;
      iVar5 = iVar6 + 1;
      if (iVar8 <= iVar5) break;
      if (param_1[iVar6 + 0x4f] == 0) goto LAB_680c46ee;
      iVar5 = iVar6 + 2;
      if (iVar8 <= iVar5) break;
      if (param_1[iVar6 + 0x50] == 0) goto LAB_680c46ee;
      iVar5 = iVar6 + 3;
      if (iVar8 <= iVar5) break;
      if (param_1[iVar6 + 0x51] == 0) goto LAB_680c46ee;
      iVar6 = iVar6 + 4;
    } while (iVar6 < iVar8);
  }
  goto LAB_680c46f2;
LAB_680c46ee:
  param_1[0x4b] = iVar5;
LAB_680c46f2:
  param_1[0x4c] = 0;
joined_r0x680c46fa:
  if (0 < (int)uVar3) {
    uVar9 = uVar3 & 3;
    if (uVar3 - 1 < 3) {
      bVar2 = true;
      uVar7 = 0;
      sVar4 = 0;
    }
    else {
      bVar2 = true;
      uVar7 = 0;
      sVar4 = 0;
      do {
        if (param_1[uVar7 + 10] != 0) {
          cVar1 = *(char *)(param_1[uVar7 + 10] + 0x19);
          sVar4 = sVar4 + (ushort)(cVar1 == '\0');
          bVar2 = (bool)(bVar2 & (param_1[0x4b] != uVar7 || cVar1 != '\0'));
        }
        if (param_1[uVar7 + 0xb] != 0) {
          cVar1 = *(char *)(param_1[uVar7 + 0xb] + 0x19);
          sVar4 = sVar4 + (ushort)(cVar1 == '\0');
          bVar2 = (bool)(bVar2 & (uVar7 + 1 != param_1[0x4b] || cVar1 != '\0'));
        }
        if (param_1[uVar7 + 0xc] != 0) {
          cVar1 = *(char *)(param_1[uVar7 + 0xc] + 0x19);
          sVar4 = sVar4 + (ushort)(cVar1 == '\0');
          bVar2 = (bool)(bVar2 & (uVar7 + 2 != param_1[0x4b] || cVar1 != '\0'));
        }
        if (param_1[uVar7 + 0xd] != 0) {
          cVar1 = *(char *)(param_1[uVar7 + 0xd] + 0x19);
          sVar4 = sVar4 + (ushort)(cVar1 == '\0');
          bVar2 = (bool)(bVar2 & (uVar7 + 3 != param_1[0x4b] || cVar1 != '\0'));
        }
        uVar7 = uVar7 + 4;
      } while ((uVar3 & 0xfffffffc) != uVar7);
    }
    if (uVar9 != 0) {
      if (param_1[uVar7 + 10] != 0) {
        cVar1 = *(char *)(param_1[uVar7 + 10] + 0x19);
        sVar4 = sVar4 + (ushort)(cVar1 == '\0');
        bVar2 = (bool)(bVar2 & (param_1[0x4b] != uVar7 || cVar1 != '\0'));
      }
      if (uVar9 != 1) {
        if (param_1[uVar7 + 0xb] != 0) {
          cVar1 = *(char *)(param_1[uVar7 + 0xb] + 0x19);
          sVar4 = sVar4 + (ushort)(cVar1 == '\0');
          bVar2 = (bool)(bVar2 & (param_1[0x4b] != uVar7 + 1 || cVar1 != '\0'));
        }
        if (uVar9 != 2) {
          if (param_1[uVar7 + 0xc] != 0) {
            cVar1 = *(char *)(param_1[uVar7 + 0xc] + 0x19);
            sVar4 = sVar4 + (ushort)(cVar1 == '\0');
            bVar2 = (bool)(bVar2 & (uVar7 + 2 != param_1[0x4b] || cVar1 != '\0'));
          }
        }
      }
    }
    if (sVar4 != 0) {
      if (bVar2) {
        param_1[0x4c] = 1;
        param_1[param_1[0x4b] + 0x4e] = 1;
      }
                    /* WARNING: Could not recover jumptable at 0x680c47a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0xb8))();
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x4d) = 1;
                    /* WARNING: Could not recover jumptable at 0x680c47b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xd0))();
  return;
}

