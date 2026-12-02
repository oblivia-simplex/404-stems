// FUN_6802b118 @ 0x6802b118 (262 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6802b118(undefined4 *param_1)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  iVar3 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),0,0);
  iVar6 = iVar3 + -1;
  iVar5 = param_1[1];
  if (iVar6 == 0 || iVar3 < 1) {
    iVar6 = 0;
  }
  if (iVar5 == 2) {
    sVar2 = *(short *)(_DAT_80591f60 + 2);
    *(undefined2 *)param_1[5] = 0;
    sVar2 = FUN_68087820((int)sVar2,0,0);
    *(short *)(param_1[5] + 2) = sVar2 + -1;
    return 1;
  }
  if (iVar5 != 1) {
    if (iVar5 == 0) {
      return *(undefined4 *)(_DAT_80591f60 + 0x38);
    }
    return 0xffffffff;
  }
  uVar4 = *(ushort *)(param_1 + 3);
  if ((short)uVar4 < 0) {
    iVar6 = 0;
  }
  else if ((int)(uint)uVar4 <= iVar6) goto LAB_6802b194;
  uVar4 = (ushort)iVar6;
  *(ushort *)(param_1 + 3) = uVar4;
LAB_6802b194:
  iVar5 = _DAT_80591f60;
  uVar9 = (uint)(short)uVar4;
  uVar7 = *(uint *)(_DAT_80591f60 + 0x38);
  *(uint *)(_DAT_80591f60 + 0x38) = uVar9;
  if (*(int *)(iVar5 + 0x3c) == iVar3) {
    uVar7 = uVar9;
  }
  if (*(short *)((int)param_1 + 0xe) != 100) {
    uVar7 = uVar9;
  }
  iVar6 = ((int)(short)uVar4 + *(int *)(iVar5 + 0x3c)) - uVar7;
  uVar8 = uVar9 & ~((int)uVar9 >> 0x1f);
  uVar7 = iVar6 - iVar3;
  if (uVar7 == 0 || iVar6 < iVar3) {
    uVar7 = 0;
  }
  if (uVar8 <= uVar7) {
    uVar7 = uVar8;
  }
  *(uint *)(iVar5 + 0x38) = uVar9 - uVar7;
  *(uint *)(iVar5 + 0x3c) = iVar6 - uVar7;
  if (*(short *)((int)param_1 + 0xe) != 200) {
    FUN_68087820((int)*(short *)(iVar5 + 2),1,0);
    iVar5 = FUN_6809f938();
    iVar3 = _DAT_80591f60;
    piVar1 = (int *)(_DAT_80591f60 + 0x3c);
    *(int *)(_DAT_80591f60 + 0x44) = iVar5 * 0x1e0 * *(int *)(_DAT_80591f60 + 0x38);
    *(int *)(iVar3 + 0x48) = *piVar1 * iVar5 * 0x1e0;
    if (*(short *)((int)param_1 + 0xe) != 100 && *(short *)((int)param_1 + 0xe) != 200) {
      FUN_68087ae8(0);
      FUN_68067570(*param_1);
      return 1;
    }
  }
  FUN_68067570(*param_1);
  return 1;
}

