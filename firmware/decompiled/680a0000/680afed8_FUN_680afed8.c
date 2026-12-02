// FUN_680afed8 @ 0x680afed8 (150 bytes)

void FUN_680afed8(int param_1)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  
  iVar5 = *(int *)(param_1 + 0x1a8);
  bVar4 = true;
  uVar8 = 0;
  do {
    cVar2 = *(char *)(param_1 + 0x3c + iVar5 * 0xc);
    puVar7 = (undefined1 *)(param_1 + 0x3c + iVar5 * 0xc);
    if (cVar2 == '\0') {
      if (0 < *(int *)(puVar7 + 4)) {
        iVar5 = *(int *)(puVar7 + 4) << 1;
        goto LAB_680aff10;
      }
      bVar3 = false;
    }
    else {
      iVar5 = 0x2800;
LAB_680aff10:
      bVar3 = cVar2 == '\0';
      iVar6 = FUN_680a3478(*(undefined4 *)(param_1 + 0x1ac),*(undefined4 *)(puVar7 + 8),iVar5);
      *(int *)(param_1 + 0x34) = iVar6 + *(int *)(param_1 + 0x34);
      bVar4 = (bool)(bVar4 & iVar6 == iVar5);
      iVar5 = *(int *)(param_1 + 0x1a8);
      *(undefined4 *)(puVar7 + 4) = 0;
      *puVar7 = 0;
    }
    bVar1 = 0x1c < iVar5;
    iVar5 = iVar5 + 1;
    if (bVar1) {
      iVar5 = 0;
    }
    *(int *)(param_1 + 0x1a8) = iVar5;
    if (((bVar3) || (0x1c < uVar8)) || (uVar8 = uVar8 + 1, !bVar4)) {
      return;
    }
  } while( true );
}

