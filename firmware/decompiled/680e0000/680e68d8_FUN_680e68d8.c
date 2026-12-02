// FUN_680e68d8 @ 0x680e68d8 (430 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680e68d8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  iVar2 = iRam80249708;
  FUN_6809e540(&DAT_80591800);
  puVar3 = (undefined4 *)FUN_680a88b8(4);
  *puVar3 = 0x200ff01;
  FUN_6809eeb0(puVar3,4);
  FUN_680a88f8(puVar3);
  puVar3 = (undefined4 *)FUN_680a88b8(4);
  *puVar3 = 0x10afe01;
  FUN_6809eeb0(puVar3,4);
  FUN_680a88f8(puVar3);
  puVar3 = (undefined4 *)FUN_680a88b8(4);
  *puVar3 = 0x10cfe01;
  FUN_6809eeb0(puVar3,4);
  FUN_680a88f8(puVar3);
  puVar3 = (undefined4 *)FUN_680a88b8(4);
  *puVar3 = 0x10dfe01;
  FUN_6809eeb0(puVar3,4);
  FUN_680a88f8(puVar3);
  puVar3 = (undefined4 *)FUN_680a88b8(4);
  *puVar3 = 0x100fe01;
  FUN_6809eeb0(puVar3,4);
  FUN_680a88f8(puVar3);
  uVar10 = _DAT_80bcc418 - 1;
  if (uVar10 < 5) {
    iVar9 = 3;
    iVar1 = uVar10 * 0xc;
    piVar7 = (int *)(*(int *)(iVar1 + -0x7fdf3e3c) + 0x10);
    do {
      if (piVar7[-4] == iVar2) {
        iVar4 = iVar9 + -3;
LAB_680e6a2e:
        _DAT_80bcd1fc = (undefined2)iVar4;
        break;
      }
      iVar8 = (int)*(short *)(iVar1 + -0x7fdf3e38);
      iVar4 = iVar9 + -2;
      if (iVar8 <= iVar4) break;
      if (piVar7[-2] == iVar2) goto LAB_680e6a2e;
      iVar4 = iVar9 + -1;
      if (iVar8 <= iVar4) break;
      if (*piVar7 == iVar2) goto LAB_680e6a2e;
      if (iVar8 <= iVar9) break;
      iVar4 = iVar9;
      if (piVar7[2] == iVar2) goto LAB_680e6a2e;
      iVar4 = iVar9 + 1;
      iVar9 = iVar9 + 4;
      piVar7 = piVar7 + 8;
    } while (iVar4 < iVar8);
    puVar3 = (undefined4 *)FUN_6809e5d4(8);
    uVar5 = _DAT_80249724;
    *puVar3 = _DAT_80249724;
    if (uVar10 < 5) {
      uVar6 = *(undefined2 *)(iVar1 + -0x7fdf3e38);
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_6809e5d4(8);
    uVar5 = _DAT_80249724;
    *puVar3 = _DAT_80249724;
    uVar6 = 0;
  }
  *(undefined2 *)(puVar3 + 1) = uVar6;
  *(undefined2 *)((int)puVar3 + 6) = 0;
  param_1[7] = (int)puVar3;
  *(undefined1 *)(param_1 + 8) = 0;
  FUN_68158cb0(uVar5);
                    /* "Wait a moment..." */
  FUN_680885c8(_DAT_80249724,0,0,s_Wait_a_moment____80244b02);
  (**(code **)(*param_1 + 0x7c))(param_1);
  *(undefined2 *)(param_1 + 6) = _DAT_80bcd1fc;
  return;
}

