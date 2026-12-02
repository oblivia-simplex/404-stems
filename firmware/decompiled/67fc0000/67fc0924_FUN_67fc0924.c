// FUN_67fc0924 @ 0x67fc0924 (128 bytes)

void FUN_67fc0924(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  bool bVar7;
  
  iVar4 = param_1 + 0x3c;
  iVar2 = *(int *)(param_1 + 0x1a8);
  uVar6 = 0;
  do {
    if (*(char *)(iVar4 + iVar2 * 0xc) == '\0') {
      return;
    }
    puVar5 = (undefined1 *)(iVar4 + iVar2 * 0xc);
    iVar1 = FUN_67fc036c(param_1,*(undefined4 *)(puVar5 + 8),0x2800);
    if (-1 < iVar1) {
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 0x2800;
    }
    iVar3 = *(int *)(param_1 + 0x1a8);
    *(undefined4 *)(puVar5 + 4) = 0;
    iVar2 = iVar3 + 1;
    *puVar5 = 0;
    if (0x1c < iVar3) {
      iVar2 = 0;
    }
    *(int *)(param_1 + 0x1a8) = iVar2;
  } while ((-1 < iVar1) && (bVar7 = uVar6 < 0x3b, uVar6 = uVar6 + 1, bVar7));
  if (-1 < iVar1) {
    return;
  }
  (*(code *)0x8017e808)(iVar4);
  return;
}

