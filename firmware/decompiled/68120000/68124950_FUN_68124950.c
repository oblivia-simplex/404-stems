// FUN_68124950 @ 0x68124950 (758 bytes)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x68124b42 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_68124950(int param_1)

{
  short sVar1;
  short sVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  bool bVar11;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  double in_d0;
  double dVar12;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar13;
  undefined1 auStack_5a [10];
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  int local_44;
  undefined1 auStack_3e [10];
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  short sVar2;
  
  local_34 = *(int *)(param_1 + 4);
  local_28 = *(int *)(param_1 + 0x10);
  local_2c = *(int *)(param_1 + 0xc);
  local_30 = *(int *)(param_1 + 8);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&local_34);
  uVar7 = *(undefined4 *)(param_1 + 4);
  uVar6 = *(undefined4 *)(param_1 + 8);
  local_30 = local_30 + 1;
  local_34 = local_34 + 1;
  local_2c = local_2c + -1;
  local_28 = local_28 + -1;
  uVar9 = *(undefined4 *)(param_1 + 0xc);
  uVar10 = *(undefined4 *)(param_1 + 0x10);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&local_34);
  if (*(int *)(param_1 + 0xa8) <= *(int *)(param_1 + 0xa0)) {
    return;
  }
  sVar1 = (short)uVar7;
  sVar2 = (short)uVar6;
  sVar3 = (short)uVar9;
  if (*(int *)(param_1 + 0xa0) == 0) {
    FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),(int)sVar1,(int)sVar2,(int)sVar3);
  }
  iVar8 = (int)(short)uVar10;
  FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)sVar1,(int)sVar2,iVar8);
  FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)sVar3,(int)sVar2,iVar8);
  if (*(int *)(param_1 + 0xa0) == *(int *)(param_1 + 0xa8) + -1) {
    FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),(int)sVar1,iVar8,(int)sVar3);
  }
  if (*(char *)(param_1 + 0xa4) != '\0') {
    FUN_68083be8(*(undefined4 *)(param_1 + 0x84),0x2f,(int)(short)((short)local_28 + -1),0x4f);
    FUN_68083be8(*(undefined4 *)(param_1 + 0x84),0x61,(int)(short)((short)local_28 + -1),0x71);
  }
  iVar8 = FUN_68000228(*(undefined4 *)(param_1 + 0xa0));
  if (iVar8 == 0) {
    return;
  }
  thunk_EXT_FUN_0000e680(auStack_3e,&DAT_68124c58,*(undefined4 *)(iVar8 + 8));
  if ((*(char *)(param_1 + 0xa4) == '\0') || (*(char *)(param_1 + 0xb8) == '\0')) {
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x16,(int)(short)((short)local_30 + 1),auStack_3e);
    iVar4 = *(int *)(param_1 + 0xac);
    fVar13 = extraout_s2_00;
  }
  else {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
    local_50 = 0xe;
    local_48 = 0x1e;
    local_44 = local_28 + -1;
    local_4c = local_30;
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&local_50);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x16,(int)(short)((short)local_30 + 1),auStack_3e);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
    iVar4 = *(int *)(param_1 + 0xac);
    fVar13 = extraout_s2;
  }
  if (iVar4 < 0) {
    return;
  }
  if (*(byte *)(iVar8 + 3) == 0) {
    if ((*(char *)(param_1 + 0xa4) != '\0') &&
       (bVar11 = _DAT_80b14aec != 1, _DAT_80b14aec = 1, bVar11)) {
      _DAT_802496f0 = 0xffff;
    }
    iVar4 = prm_get(&DAT_82e009d0,0x73,(int)(short)iVar4);
    uVar6 = prm_get(&DAT_82e009d0,0x76,(int)*(short *)(param_1 + 0xac));
    if (*(int *)(param_1 + 0xb0) == 0) {
                    /* "%s:%d" */
      pcVar5 = (char *)0x8023d311;
      fVar13 = extraout_s2_01;
    }
    else {
      if (*(int *)(param_1 + 0xb4) != 0) {
        local_4c = local_4c & 0xffffff00;
        local_50 = 0x434e5953;
        goto LAB_68124b46;
      }
      dVar12 = (double)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      dVar12 = dVar12 / DAT_68124c50;
      thunk_EXT_FUN_0001ef00(SUB84(dVar12,0));
                    /* "%s:%d" */
      pcVar5 = (char *)0x8023d311;
      in_d0 = dVar12 * 12.0;
      fVar13 = (float)in_d0 + DAT_68124c64;
      coprocessor_function2(10,3,0,in_cr0,in_cr1,in_cr0);
      iVar4 = (int)in_d0;
    }
  }
  else {
    if ((*(char *)(param_1 + 0xa4) != '\0') &&
       (bVar11 = _DAT_80b14aec != 0, _DAT_80b14aec = 0, bVar11)) {
      _DAT_802496f0 = 0xffff;
    }
                    /* "%s:%d" */
    iVar4 = (*(byte *)(iVar8 + 3) & 0x7f) - 0xd;
                    /* "CHROM" */
    pcVar5 = s_CHROM_68124c5c;
  }
  thunk_EXT_FUN_0000e680
            (SUB84(in_d0,0),(int)((ulonglong)in_d0 >> 0x20),fVar13,&local_50,s__s__d_80240c76,pcVar5
             ,iVar4);
LAB_68124b46:
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x3f,(int)(short)((short)local_30 + 1),&local_50);
  thunk_EXT_FUN_0000e680(auStack_5a,&LAB_68124c68,*(undefined1 *)(iVar8 + 4));
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x69,(int)(short)((short)local_30 + 1),auStack_5a);
  return;
}

