// FUN_680f5cc0 @ 0x680f5cc0 (374 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f5cc0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 auStack_44 [16];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  
  if (*(char *)(param_1 + 0x1a40) != '\0') {
    *(undefined1 *)(param_1 + 0x1a40) = 0;
    uVar2 = FUN_6809aa58(*(undefined4 *)(param_1 + 0x14));
    FUN_68088148(uVar2,0);
    local_34 = _DAT_8022db20;
    local_30 = _DAT_8022db24;
    local_2c = _DAT_8022db28;
    local_28 = _DAT_8022db2c;
    FUN_68087738(_DAT_80591b48,auStack_44);
    FUN_68080b50(_DAT_80591b48,&local_34);
    FUN_6809dad8(_DAT_80591b48,0xffffff,0);
    FUN_68094040(_DAT_80591b48,&local_34);
    iVar3 = FUN_68145d90(param_1 + 0x1a14,*(undefined4 *)(param_1 + 0x1a34),
                         *(undefined4 *)(param_1 + 0x1a2c));
    iVar1 = local_34;
    uVar2 = _DAT_80591b48;
    if (iVar3 != 0) {
      iVar6 = *(int *)(param_1 + 0x1a3c);
      iVar9 = ((local_28 - local_30) + 1) / 2 + -1;
      iVar4 = iVar9 * *(char *)(iVar3 + iVar6);
      uVar11 = (local_2c - local_34) + 1;
      iVar13 = iVar6 + 1;
      iVar7 = iVar9 + local_30;
      if (0x7e < iVar6) {
        iVar13 = 0;
      }
      FUN_6809dad8(_DAT_80591b48,0xffffff,0);
      iVar14 = 0x7f;
      iVar6 = iVar1;
      iVar4 = iVar7 - ((int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x19)) >> 7);
      uVar10 = uVar11;
      do {
        iVar12 = iVar13 + 1;
        iVar8 = (int)((longlong)(int)uVar10 * -0x7efdfbf7 + ((ulonglong)uVar10 << 0x20) >> 0x20);
        iVar5 = iVar9 * *(char *)(iVar3 + iVar13);
        if (0x7e < iVar13) {
          iVar12 = 0;
        }
        iVar13 = ((iVar8 >> 6) - (iVar8 >> 0x1f)) + iVar1;
        iVar5 = iVar7 - ((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x19)) >> 7);
        FUN_68087a80(uVar2,(int)(short)iVar6,(int)(short)iVar4,(int)(short)iVar13,(int)(short)iVar5)
        ;
        iVar14 = iVar14 + -1;
        uVar10 = uVar10 + uVar11;
        iVar6 = iVar13;
        iVar4 = iVar5;
        iVar13 = iVar12;
      } while (iVar14 != 0);
    }
    FUN_68087738(_DAT_80591b48,auStack_44);
    if (*(char *)(param_1 + 0x1a50) != '\0') {
      FUN_680f5f30(param_1);
    }
  }
  return;
}

