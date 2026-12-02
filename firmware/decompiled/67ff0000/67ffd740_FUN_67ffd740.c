// FUN_67ffd740 @ 0x67ffd740 (174 bytes)

void FUN_67ffd740(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  bool bVar10;
  bool bVar11;
  
  iVar3 = *param_2;
  iVar6 = param_2[1];
  iVar8 = *(int *)(iVar6 + 0x14);
  uVar5 = (uint)*(byte *)(iVar6 + 6);
  cVar1 = *(char *)(iVar6 + 1);
  *(uint *)(iVar3 + 0x1c) = *(uint *)(iVar3 + 0x1c) & 0xfffffffc;
  if (*(char *)(iVar6 + 7) != '\0') {
    do {
      uVar7 = *(uint *)(iVar3 + 0x5c);
      bVar10 = (uVar7 & 0x1f0000) == 0;
      if (bVar10) {
        uVar7 = *(uint *)(iVar3 + 0x5c);
      }
      bVar11 = (uVar7 & 0x1f0000) == 0;
      if (bVar10 && bVar11) {
        uVar7 = *(uint *)(iVar3 + 0x5c);
      }
    } while (((bVar10 && bVar11) && (uVar7 & 0x1f0000) == 0) &&
            ((*(uint *)(iVar3 + 0x5c) & 0x1f0000) == 0));
    uVar9 = *(undefined4 *)(iVar3 + 0x74);
    if (*(int *)(iVar6 + 0xc) != 0) {
      puVar4 = (undefined4 *)(*(int *)(iVar6 + 0xc) + (iVar8 - uVar5));
      if (uVar5 == 4) {
        *puVar4 = uVar9;
      }
      else {
        uVar2 = (undefined1)((uint)uVar9 >> 0x18);
        if (uVar5 == 2) {
          if (cVar1 == '\0') {
            *(short *)puVar4 = (short)uVar9;
          }
          else {
            *(char *)puVar4 = (char)((uint)uVar9 >> 0x10);
            *(undefined1 *)((int)puVar4 + 1) = uVar2;
          }
        }
        else if (uVar5 == 1) {
          if (cVar1 == '\0') {
            *(char *)puVar4 = (char)uVar9;
          }
          else {
            *(undefined1 *)puVar4 = uVar2;
          }
        }
      }
    }
  }
  iVar3 = param_2[1];
  *(undefined1 *)(iVar3 + 0x30) = 0;
  if (*(code **)(iVar3 + 0x34) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x67ffd7f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar3 + 0x34))(*param_2,iVar3,0,*(undefined4 *)(iVar3 + 0x38));
    return;
  }
  return;
}

