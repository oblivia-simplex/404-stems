// FUN_68029150 @ 0x68029150 (216 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68029150(undefined4 *param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[1];
  if (iVar3 == 0) {
    if (*(short *)(param_1 + 3) == 1) {
      return (int)*(short *)(_DAT_80591f60 + 4);
    }
    if (*(short *)(param_1 + 3) == 0) {
      return (int)*(short *)(_DAT_80591f60 + 2);
    }
  }
  else if (iVar3 == 2) {
    *(undefined2 *)param_1[5] = 0;
    *(undefined2 *)(param_1[5] + 2) = 0x9f;
  }
  else if ((iVar3 == 1) && (uVar1 = *(ushort *)(param_1 + 3), uVar1 < 0xa0)) {
    iVar4 = FUN_68087510();
    iVar3 = _DAT_80591f60;
    sVar2 = *(short *)((int)param_1 + 0xe);
    if (iVar4 - 1U < 2) {
      if (sVar2 == 1) {
LAB_68029214:
        *(ushort *)(_DAT_80591f60 + 4) = uVar1;
        return 1;
      }
      if (sVar2 == 0) {
        FUN_680878d8(0x8024571c);
        iVar3 = _DAT_80591f60;
        *(ushort *)(_DAT_80591f60 + 2) = uVar1;
        *(ushort *)(iVar3 + 4) = uVar1;
        FUN_68087ae8(1);
        FUN_680878d8(0x8023c320);
        return 1;
      }
    }
    else {
      if (sVar2 == 1) goto LAB_68029214;
      if (sVar2 == 0) {
        *(ushort *)(_DAT_80591f60 + 2) = uVar1;
        *(ushort *)(iVar3 + 4) = uVar1;
        FUN_68087ae8(1);
        return 1;
      }
    }
    FUN_68067570(*param_1);
    return -1;
  }
  return -1;
}

