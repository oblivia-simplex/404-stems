// FUN_680c89a0 @ 0x680c89a0 (812 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c89a0(int param_1,short *param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  code *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  char acStack_44 [16];
  undefined4 local_34;
  char cStack_30;
  char cStack_2f;
  char cStack_2e;
  char cStack_2d;
  
  if (*param_2 != 2) {
    return;
  }
  if (param_2[1] != 2) {
    return;
  }
  uVar2 = *(uint *)(param_2 + 2);
  if ((int)uVar2 < 0x84) {
    if ((uVar2 < 2) || (uVar2 == 0x7a)) {
LAB_680c89cc:
      FUN_680c8778(param_1);
      uVar2 = *(uint *)(param_2 + 2);
    }
  }
  else if ((uVar2 == 0xdb) || (uVar2 == 0x84)) goto LAB_680c89cc;
  if ((9 < uVar2 - 0x21) && (1 < uVar2 - 10)) {
    return;
  }
  puVar10 = (undefined4 *)(param_1 + 0x1a8c);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1c);
  iVar9 = 0;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  iVar3 = prm_get(&DAT_82e009d0,0,0xffffffff);
  if (iVar3 == s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4600_4_) {
    iVar9 = prm_get(&DAT_82e009d0,1,0xffffffff);
  }
  *puVar10 = 0x6f0002;
  iVar9 = iVar9 + iVar3 * 0x10;
  sVar1 = (short)iVar9;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4600_4_ = iVar3;
  *(short *)(param_1 + 0x1a90) = sVar1;
  iVar4 = FUN_6809f890(0x82e02518,puVar10);
  iVar3 = _DAT_82e00a60;
  if (_DAT_82e00a20 == 0) {
    iVar3 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
    if (iVar3 == 0) {
      pcVar8 = *(code **)(_DAT_82e009d0 + 8);
      iVar3 = (int)(short)((short)(iVar9 + ((uint)(iVar9 >> 0x1f) >> 0x1c) >> 4) + 0x21);
    }
    else {
      iVar3 = 10;
      pcVar8 = *(code **)(_DAT_82e009d0 + 8);
    }
    iVar3 = (*pcVar8)(&DAT_82e009d0,iVar3,0xffffffff);
  }
  iVar5 = prm_get(&DAT_82e009d0,0x6e,(int)sVar1);
  *puVar10 = 0x760002;
  *(short *)(param_1 + 0x1a90) = sVar1;
  iVar6 = FUN_6809f890(0x82e02518,puVar10);
  iVar9 = FUN_6809e5c0(iVar9);
  if (iVar9 == 0) {
    local_34 = 0x2d2d2d;
    cVar7 = '-';
LAB_680c8d1a:
    acStack_44[0] = cVar7;
    if (acStack_44[0] != '.') {
      acStack_44[1] = 0x20;
      iVar3 = 2;
      iVar9 = iVar3;
      if (local_34._1_1_ != '\0') goto LAB_680c8d3c;
      goto LAB_680c8dbe;
    }
    iVar3 = 1;
    iVar9 = iVar3;
    if (local_34._1_1_ == '\0') goto LAB_680c8dbe;
LAB_680c8d3c:
    acStack_44[iVar9] = local_34._1_1_;
    iVar3 = iVar9 + 1;
    if (local_34._1_1_ != '.') {
      iVar3 = iVar9 + 2;
      acStack_44[iVar9 + 1] = ' ';
      iVar9 = iVar3;
      if (local_34._2_1_ != '\0') goto LAB_680c8d60;
      goto LAB_680c8dbe;
    }
    iVar9 = iVar3;
    if (local_34._2_1_ == '\0') goto LAB_680c8dbe;
LAB_680c8d60:
    acStack_44[iVar9] = local_34._2_1_;
    iVar3 = iVar9 + 1;
    if (local_34._2_1_ != '.') {
      iVar3 = iVar9 + 2;
      acStack_44[iVar9 + 1] = ' ';
      iVar9 = iVar3;
      if (local_34._3_1_ != '\0') goto LAB_680c8e5a;
      goto LAB_680c8dbe;
    }
    iVar9 = iVar3;
    if (local_34._3_1_ == '\0') goto LAB_680c8dbe;
LAB_680c8e5a:
    acStack_44[iVar9] = local_34._3_1_;
    iVar3 = iVar9 + 1;
    if (local_34._3_1_ != '.') {
      iVar3 = iVar9 + 2;
      acStack_44[iVar9 + 1] = ' ';
      if (cStack_30 != '\0') goto LAB_680c8e7e;
      goto LAB_680c8dbe;
    }
    if (cStack_30 == '\0') goto LAB_680c8dbe;
LAB_680c8e7e:
    acStack_44[iVar3] = cStack_30;
    iVar9 = iVar3 + 1;
    if (cStack_30 != '.') {
      iVar9 = iVar3 + 2;
      acStack_44[iVar3 + 1] = ' ';
    }
    iVar3 = iVar9;
    if (cStack_2f == '\0') goto LAB_680c8dbe;
    acStack_44[iVar9] = cStack_2f;
    iVar4 = iVar9 + 1;
    if (cStack_2f != '.') {
      iVar4 = iVar9 + 2;
      acStack_44[iVar9 + 1] = ' ';
    }
    iVar3 = iVar4;
    if (cStack_2e == '\0') goto LAB_680c8dbe;
    acStack_44[iVar4] = cStack_2e;
    iVar3 = iVar4 + 1;
    if (cStack_2e != '.') {
      iVar3 = iVar4 + 2;
      acStack_44[iVar4 + 1] = ' ';
    }
    if (cStack_2d == '\0') goto LAB_680c8dbe;
    acStack_44[iVar3] = cStack_2d;
    if (cStack_2d == '.') goto LAB_680c8dc4;
    iVar3 = iVar3 + 1;
    cVar7 = ' ';
  }
  else {
    fVar12 = DAT_680c8ee8;
    if (iVar5 == 0) {
      iVar3 = (iVar6 * iVar4) / 100;
      fVar12 = DAT_680c8eec;
    }
    fVar11 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
                    /* "%.0f" */
    thunk_EXT_FUN_0000e680
              (&local_34,s___0f_802404f7,SUB84((double)(fVar11 / fVar12),0),
               (int)((ulonglong)(double)(fVar11 / fVar12) >> 0x20));
    cVar7 = (char)local_34;
    if ((char)local_34 != '\0') goto LAB_680c8d1a;
    iVar3 = 0;
LAB_680c8dbe:
    cVar7 = '\0';
  }
  acStack_44[iVar3] = cVar7;
LAB_680c8dc4:
  iVar3 = *(int *)(param_1 + 0x1a9c);
  if (iVar3 == 2) {
    FUN_68088750(*(undefined4 *)(param_1 + 0x34),0,8,0x80,0x40);
    FUN_68094078(*(undefined4 *)(param_1 + 0x34),0x73,0x12,acStack_44);
    return;
  }
  if (iVar3 == 1) {
    FUN_68088750(*(undefined4 *)(param_1 + 0x34),0x14,0,0x80,0x40);
    FUN_68094078(*(undefined4 *)(param_1 + 0x34),0x7d,10,acStack_44);
  }
  else if (iVar3 == 0) {
    FUN_68088750(*(undefined4 *)(param_1 + 0x34),0,(uint)*(byte *)(param_1 + 0x1aa0) << 3,0x80,0x40)
    ;
    FUN_68094078(*(undefined4 *)(param_1 + 0x34),0x73,10,acStack_44);
    return;
  }
  return;
}

