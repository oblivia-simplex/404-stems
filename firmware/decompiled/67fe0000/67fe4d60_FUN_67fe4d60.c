// FUN_67fe4d60 @ 0x67fe4d60 (1154 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fe4d60(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined4 uVar12;
  uint uVar13;
  short sVar14;
  int iVar15;
  short sVar16;
  short sVar17;
  uint uVar18;
  char local_184 [64];
  undefined1 auStack_144 [16];
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  
  if (_DAT_80591a10 != (int *)0x0) {
    (**(code **)(*_DAT_80591a10 + 4))(_DAT_80591a10);
    _DAT_80591a10 = (int *)0x0;
  }
  if (_DAT_80591a14 != 0) {
    FUN_6809e3e0();
    thunk_FUN_680a8768();
    _DAT_80591a14 = 0;
  }
  _DAT_80591a10 = (int *)FUN_6808a7b8(0x80,0x40,8);
  if (_DAT_80591a10 == (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined1 *)(param_1 + 9) = 0;
    *(undefined1 *)(param_1 + 0xb8) = 0;
    if (*(int *)(param_1 + 0x184) != 0) {
      FUN_680a8768();
      piVar6 = _DAT_80591a10;
      *(undefined4 *)(param_1 + 0x184) = 0;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
        _DAT_80591a10 = (int *)0x0;
      }
    }
    if (_DAT_80591a14 != 0) {
      FUN_6809e3e0();
      thunk_FUN_680a8768();
      _DAT_80591a14 = 0;
    }
    FUN_680a34b8();
    return;
  }
  FUN_6809e710(auStack_144,0,0);
  FUN_6809e730(auStack_144,0x80,0x40);
  FUN_67fe84b8(_DAT_80591a10,_DAT_80591b40,0,0,auStack_144,1);
  uVar4 = FUN_6809e5d4(0xb4);
  _DAT_80591a14 = FUN_6809e3a0(uVar4,_DAT_80591a10);
  local_134 = *(int *)(_DAT_80591a14 + 4);
  local_130 = *(undefined4 *)(_DAT_80591a14 + 8);
  local_12c = *(undefined4 *)(_DAT_80591a14 + 0xc);
  local_128 = *(undefined4 *)(_DAT_80591a14 + 0x10);
  FUN_6809dad8(_DAT_80591a14,0x100000f,0xffffffff);
  _DAT_80591a0c = 0;
  FUN_6809b1f0(&local_134);
  FUN_6809da98(&local_134);
  FUN_6809dad8(_DAT_80591a14,0x1000000,0x100000f);
  FUN_6809a810(_DAT_80591a14,0,0,0x80,0x40);
  FUN_6809dad8(_DAT_80591a14,0x100000f,0x1000000);
  FUN_6809daa8(_DAT_80591a14,0,0,0x80);
  FUN_6809daa8(_DAT_80591a14,0,1,0x80);
  FUN_6809daa8(_DAT_80591a14,0,0x3e,0x80);
  FUN_6809daa8(_DAT_80591a14,0,0x3f,0x80);
  iVar9 = _DAT_80591a14;
  iVar1 = param_2 * 0x28;
  uVar13 = *(uint *)(param_2 * 0x28 + -0x7fe08570);
  iVar8 = *(int *)(iVar1 + -0x7fe0856c);
  pcVar11 = *(char **)(iVar1 + -0x7fe08560);
  sVar17 = (short)iVar8;
  if ((uVar13 < 10) && ((1 << (uVar13 & 0xff) & 0x260U) != 0)) {
    uVar5 = thunk_EXT_FUN_0000f562(pcVar11);
    if ((int)uVar5 < 0) {
      iVar9 = 1;
    }
    else {
      uVar18 = uVar5 + 1 & 3;
      if (uVar5 < 3) {
        iVar9 = 1;
        iVar7 = 0;
      }
      else {
        iVar9 = 1;
        iVar8 = -4;
        do {
          iVar7 = iVar8;
          if (pcVar11[iVar7 + 4] == '\n') {
            iVar9 = iVar9 + 1;
          }
          if (pcVar11[iVar7 + 5] == '\n') {
            iVar9 = iVar9 + 1;
          }
          if (pcVar11[iVar7 + 6] == '\n') {
            iVar9 = iVar9 + 1;
          }
          if (pcVar11[iVar7 + 7] == '\n') {
            iVar9 = iVar9 + 1;
          }
          iVar8 = iVar7 + 4;
        } while ((iVar7 + 4) - (uVar5 + 1 & 0xfffffffc) != -4);
        iVar7 = iVar7 + 8;
      }
      if (uVar18 != 0) {
        if (pcVar11[iVar7] == '\n') {
          iVar9 = iVar9 + 1;
        }
        if (uVar18 != 1) {
          if (pcVar11[iVar7 + 1] == '\n') {
            iVar9 = iVar9 + 1;
          }
          if ((uVar18 != 2) && (pcVar11[iVar7 + 2] == '\n')) {
            iVar9 = iVar9 + 1;
          }
        }
      }
    }
    FUN_6809db98(_DAT_80591a14,0xf);
    FUN_6809dad8(_DAT_80591a14,0x100000f,0xffffffff);
    iVar8 = FUN_6809a468(_DAT_80591a14,&DAT_67fe51ec);
    iVar8 = iVar8 * 3;
    sVar16 = 0x20 - (short)((int)(iVar8 * iVar9 + ((uint)(iVar8 * iVar9 >> 0x1f) >> 0x1e)) >> 2);
    if ((int)uVar5 < 0) {
      iVar9 = 0;
    }
    else {
      iVar15 = uVar5 + 1;
      iVar9 = 0;
      iVar7 = 0;
      do {
        while (cVar2 = *pcVar11, cVar2 == '\n' || cVar2 == '\0') {
          local_184[iVar7] = '\0';
          FUN_6809aa60(_DAT_80591a14,0x40,
                       (int)(short)(sVar16 + (short)((uint)(iVar8 * iVar9 - (iVar8 * iVar9 >> 0x1f))
                                                    >> 1)),local_184);
          iVar9 = iVar9 + 1;
          iVar7 = 0;
          iVar15 = iVar15 + -1;
          pcVar11 = pcVar11 + 1;
          if (iVar15 == 0) goto LAB_67fe50c6;
        }
        local_184[iVar7] = cVar2;
        iVar7 = iVar7 + 1;
        iVar15 = iVar15 + -1;
        pcVar11 = pcVar11 + 1;
      } while (iVar15 != 0);
    }
LAB_67fe50c6:
    sVar14 = sVar16 + (short)((iVar8 * iVar9) / 2);
    iVar9 = *(int *)(param_1 + 0x184);
  }
  else {
    uVar4 = *(undefined4 *)(iVar1 + -0x7fe08568);
    *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
    FUN_6809db98(iVar9,0xf);
    FUN_6809dad8(_DAT_80591a14,0x100000f,0xffffffff);
    sVar16 = (short)uVar4;
    FUN_6809dba0(_DAT_80591a14,(int)sVar17,(int)sVar16,pcVar11);
    iVar9 = FUN_6809a4b0(_DAT_80591a14,pcVar11);
    *(int *)(param_1 + 0x24) = iVar9 + iVar8;
    *(undefined4 *)(param_1 + 0x28) = uVar4;
    sVar14 = FUN_6809a468(_DAT_80591a14,pcVar11);
    sVar16 = sVar16 + sVar14;
    sVar14 = 0;
    iVar9 = *(int *)(param_1 + 0x184);
  }
  if (iVar9 != 0) {
    uVar4 = 0;
    if (param_2 == 0xe) {
      uVar4 = 0x1d;
    }
    FUN_6809db98(_DAT_80591a14,uVar4);
    FUN_6809dad8(_DAT_80591a14,0x100000f,0xffffffff);
    sVar3 = 3;
    if (param_2 == 0x46) {
      sVar3 = 1;
    }
    sVar16 = sVar16 + sVar3;
    if (uVar13 - 9 < 3) {
      sVar17 = 0xd;
      sVar16 = sVar14 + 10;
    }
    FUN_6809dba0(_DAT_80591a14,(int)sVar17,(int)sVar16,*(undefined4 *)(param_1 + 0x184));
  }
  uVar10 = *(undefined4 *)(iVar1 + -0x7fe08554);
  uVar12 = *(undefined4 *)(iVar1 + -0x7fe08550);
  FUN_6809db98(_DAT_80591a14,0);
  FUN_6809dad8(_DAT_80591a14,0x100000f,0xffffffff);
  uVar4 = *(undefined4 *)(iVar1 + -0x7fe0854c);
  FUN_6809a468(_DAT_80591a14,uVar12);
  FUN_6809dba0(_DAT_80591a14,(int)sVar17,(int)(short)((short)uVar4 + sVar14),uVar12);
  local_124 = 0x582f3a47;
  local_120 = 0x45474150;
  local_11c = 0x524f572f;
  local_118 = 0x2f314b;
  thunk_EXT_FUN_0000f636(&local_124,uVar10);
  piVar6 = (int *)FUN_67fead88();
  if (piVar6 != (int *)0x0) {
    uVar12 = *(undefined4 *)(iVar1 + -0x7fe0855c);
    uVar4 = *(undefined4 *)(iVar1 + -0x7fe08558);
    local_134 = piVar6[9];
    local_128 = piVar6[0xc];
    local_12c = piVar6[0xb];
    local_130 = piVar6[10];
    uVar10 = FUN_6809aa58(_DAT_80591a14);
    FUN_68096f68(uVar10,piVar6 + 1,(int)(short)uVar12,(int)(short)((short)uVar4 + sVar14),&local_134
                 ,0);
    (**(code **)(*piVar6 + 4))(piVar6);
  }
  return;
}

