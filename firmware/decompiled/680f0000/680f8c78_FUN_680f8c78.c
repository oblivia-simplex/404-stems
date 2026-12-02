// FUN_680f8c78 @ 0x680f8c78 (550 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680f8c78(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  
  uVar5 = param_2 - 0x10;
  if (uVar5 < 0x31) {
    switch(uVar5) {
    case 0:
      uVar7 = bank_sync_gate_toggle(param_1,1,0x10);
      return uVar7;
    case 8:
      if (-1 < *(int *)(param_1 + 0x1aac)) {
        uVar7 = 0;
        if (_DAT_80b14aec != 0) {
          uVar7 = 0x8d;
        }
        FUN_67ffd168((int)*(short *)(param_1 + 0x1a98),(int)(short)*(int *)(param_1 + 0x1aac),
                     *(undefined4 *)(param_1 + 0x1a9c),uVar7);
        FUN_67ffd0e8((int)*(short *)(param_1 + 0x1a98),*(undefined4 *)(param_1 + 0x1a9c));
        thunk_EXT_FUN_0000408c(5);
        if (*(char *)(*(int *)(param_1 + 0x1a84) + 0xa4) != '\0') {
          FUN_68095ad8();
        }
        if (*(char *)(*(int *)(param_1 + 0x1a88) + 0xa4) != '\0') {
          FUN_68095ad8();
        }
        if (*(char *)(*(int *)(param_1 + 0x1a8c) + 0xa4) != '\0') {
          FUN_68095ad8();
        }
        if (*(char *)(*(int *)(param_1 + 0x1a90) + 0xa4) != '\0') {
          FUN_68095ad8();
        }
      }
      break;
    case 10:
      if (-1 < *(int *)(param_1 + 0x1aac)) {
        FUN_67ffd128((int)*(short *)(param_1 + 0x1a98),(int)(short)*(int *)(param_1 + 0x1aac),
                     *(undefined4 *)(param_1 + 0x1a9c));
        FUN_67fd8ef0();
        FUN_68087078();
        return 1;
      }
      break;
    case 0x12:
      iVar3 = FUN_68093ee0(param_1);
      if (iVar3 != 0) {
        FUN_68089978(param_1);
        return 1;
      }
      iVar3 = FUN_680899d8(param_1);
      if (iVar3 != 0) {
        FUN_680899b8(param_1);
        return 1;
      }
      FUN_68096e48();
      return 1;
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
      uVar7 = bank_sync_gate_toggle(param_1,1);
      return uVar7;
    case 0x2f:
      iVar3 = *(int *)(param_1 + 0x1aac);
      if (*(char *)(param_1 + 0x1ab8) == '\0') {
        iVar3 = iVar3 + -1;
LAB_680f8e2e:
        FUN_680f90c8(param_1,iVar3);
        return 1;
      }
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          uVar11 = 0xffffffff;
          uVar7 = 0;
        }
        else {
          iVar3 = FUN_68000228(iVar3 + -1,uVar5,param_2);
          uVar11 = *(uint *)(iVar3 + 8);
          uVar7 = *(undefined4 *)(param_1 + 0x1aac);
        }
        puVar4 = (undefined4 *)FUN_68000228(uVar7);
        iVar3 = FUN_6809f9e0(0x2a);
        iVar10 = 1;
        if (iVar3 != 0) {
          iVar10 = 10;
        }
        uVar5 = puVar4[2];
        if (((int)uVar11 < (int)(uVar5 - iVar10)) || (iVar10 = uVar5 + ~uVar11, 0 < iVar10)) {
          sVar1 = *(short *)(param_1 + 0x1a98);
          sVar2 = *(short *)(param_1 + 0x1aac);
          uVar7 = *(undefined4 *)(param_1 + 0x1a9c);
          iVar3 = -iVar10;
          uVar8 = *puVar4;
          uVar9 = puVar4[1];
LAB_680f8eca:
          FUN_67ffd1a8((int)sVar1,(int)sVar2,uVar7,uVar8,uVar9,uVar5,iVar3);
          FUN_67ffd0e8((int)*(short *)(param_1 + 0x1a98),*(undefined4 *)(param_1 + 0x1a9c));
          thunk_EXT_FUN_0000408c(iVar10 * 5);
          FUN_68095ad8(*(int *)(param_1 + 0x1a84));
          FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a88));
          FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a8c));
          FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a90));
          FUN_67fd8ef0();
          return 1;
        }
      }
      break;
    case 0x30:
      iVar3 = *(int *)(param_1 + 0x1aac);
      if (*(char *)(param_1 + 0x1ab8) == '\0') {
        iVar3 = iVar3 + 1;
        goto LAB_680f8e2e;
      }
      if (-1 < iVar3) {
        iVar6 = *(int *)(param_1 + 0x1ab0) + -1;
        if (iVar3 < iVar6) {
          iVar3 = FUN_68000228(iVar3 + 1,iVar6,param_2);
          iVar6 = *(int *)(iVar3 + 8);
          iVar3 = *(int *)(param_1 + 0x1aac);
        }
        else {
          iVar6 = 0x78;
        }
        puVar4 = (undefined4 *)FUN_68000228(iVar3);
        iVar3 = FUN_6809f9e0(0x2a);
        iVar10 = 1;
        if (iVar3 != 0) {
          iVar10 = 10;
        }
        uVar5 = puVar4[2];
        if (((int)(uVar5 + iVar10) < iVar6) || (iVar10 = iVar6 + ~uVar5, 0 < iVar10)) {
          sVar1 = *(short *)(param_1 + 0x1a98);
          sVar2 = *(short *)(param_1 + 0x1aac);
          uVar7 = *(undefined4 *)(param_1 + 0x1a9c);
          uVar8 = *puVar4;
          uVar9 = puVar4[1];
          iVar3 = iVar10;
          goto LAB_680f8eca;
        }
      }
    }
  }
  return 1;
}

