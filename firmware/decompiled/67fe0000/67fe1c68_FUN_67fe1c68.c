// FUN_67fe1c68 @ 0x67fe1c68 (260 bytes)

/* WARNING: Removing unreachable block (ram,0x67fe1d1a) */
/* WARNING: Removing unreachable block (ram,0x67fe1d38) */
/* WARNING: Removing unreachable block (ram,0x67fe1d56) */

void FUN_67fe1c68(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  *(undefined1 *)(param_1 + 0x39) = 1;
  iVar8 = *(int *)(param_1 + 0x3c);
  iVar7 = *(int *)(param_1 + 0x44);
  iVar4 = -2;
  iVar2 = 0;
  do {
    iVar5 = iVar8 + iVar4;
    iVar6 = iVar7 + iVar4;
    iVar1 = iVar8 + iVar2 * 2;
    iVar3 = iVar7 + iVar2 * 2;
    *(undefined2 *)(iVar5 + 2) = 0;
    *(undefined2 *)(iVar6 + 2) = 0;
    *(undefined2 *)(iVar1 + 2) = 0;
    iVar2 = iVar2 + 4;
    *(undefined2 *)(iVar3 + 2) = 0;
    iVar4 = iVar4 + 8;
    *(undefined2 *)(iVar1 + 4) = 0;
    *(undefined2 *)(iVar3 + 4) = 0;
    *(undefined2 *)(iVar5 + 8) = 0;
    *(undefined2 *)(iVar6 + 8) = 0;
  } while (iVar2 != 0x1d0000);
  *(undefined1 *)(param_1 + 0x101) = 0;
  return;
}

