// FUN_680bb9c0 @ 0x680bb9c0 (792 bytes)

void FUN_680bb9c0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [32];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined2 uStack_98;
  undefined2 uStack_96;
  undefined2 uStack_94;
  undefined1 auStack_90 [64];
  undefined1 auStack_50 [12];
  int iStack_44;
  
  iVar1 = FUN_68093ee0();
  if (iVar1 != 0) {
    return;
  }
  FUN_6809e710(auStack_50,0,8);
  FUN_6809e730(auStack_50,0x80,0x19);
  FUN_6809dad8(param_1[0xd],0,0xffffff);
  FUN_68093fd0(param_1[0xd],auStack_50);
  uStack_98 = 2;
  uStack_94 = 0xffff;
  FUN_6809dad8(param_1[0xd],0xffffff,0);
  FUN_6809db98(param_1[0xd],0x1d);
  uStack_96 = 0x7d;
  uVar2 = FUN_6809f890(0x82e02518,&uStack_98);
  thunk_EXT_FUN_0000e680(auStack_90,s__s_d_s_s_d_8024087d + 8,uVar2);
  FUN_6809aa60(param_1[0xd],0x16,10,auStack_90);
  uStack_96 = 0x7e;
  uVar3 = FUN_6809f890(0x82e02518,&uStack_98);
  thunk_EXT_FUN_0000e680(auStack_90,s__s_d_s_s_d_8024087d + 8,uVar3);
  FUN_6809aa60(param_1[0xd],0x3f,10,auStack_90);
  uStack_96 = 0x7f;
  uVar4 = FUN_6809f890(0x82e02518,&uStack_98);
  thunk_EXT_FUN_0000e680(auStack_90,s__s_d_s_s_d_8024087d + 8,uVar4);
  FUN_6809aa60(param_1[0xd],0x69,10,auStack_90);
  iVar1 = param_1[0x69d] - param_1[0x69c];
  fVar5 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  iVar11 = (int)((((fVar5 * fRam680bbce8) / fVar8) / fRam680bbce0) * fRam680bbce0);
  iVar10 = (int)((fVar7 * fRam680bbce0) / fRam680bbce4);
  iVar12 = (int)((((fVar6 * fRam680bbce8) / fVar8) / fRam680bbce0) * fRam680bbce0);
  FUN_6809dad8(param_1[0xd],0xffffff,0);
  uStack_a0 = 0;
  iStack_c0 = iVar10 - iVar11;
  iStack_bc = iStack_44 + -0xf;
  iStack_9c = iStack_44;
  iStack_c4 = iStack_44;
  iStack_c8 = iVar10;
  if (iStack_c0 < iVar12) {
    fVar6 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
    if (iVar12 == 0) {
      fVar8 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (float)VectorSignedToFloat(iStack_44,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = fVar7 + (fVar8 / fVar5) * -15.0;
    }
    else if (iVar11 == 0) {
      fVar5 = -15.0 / fVar6;
      fVar6 = (float)VectorSignedToFloat(iStack_c0,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (float)VectorSignedToFloat(iStack_44,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = fVar7 + fVar5 * fVar6;
    }
    else {
      fVar8 = -15.0 / fVar6;
      fVar5 = 15.0 / fVar5;
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar8 == fVar5) {
        return;
      }
      fVar7 = (float)VectorSignedToFloat(iStack_44,(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = (float)VectorSignedToFloat(iStack_c0,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = (float)VectorSignedToFloat(iStack_bc,(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = (fVar9 - (fVar7 + fVar5 * fVar6)) / (fVar8 - fVar5);
      fVar7 = fVar7 + fVar8 * fVar6;
    }
    iStack_c0 = (int)fVar6;
    iStack_bc = (int)fVar7;
    iStack_a8 = iStack_c0;
    iStack_a4 = iStack_bc;
    FUN_68086120(param_1[0xd],&uStack_a0,&iStack_a8);
    FUN_68086120(param_1[0xd],&iStack_c0,&iStack_c8);
    if (iVar1 < 1) goto LAB_680bbc5a;
  }
  else {
    iStack_b8 = iStack_c0;
    iStack_b4 = iStack_bc;
    iStack_b0 = iVar12;
    iStack_ac = iStack_bc;
    iStack_a8 = iVar12;
    iStack_a4 = iStack_bc;
    if (iVar1 < 1) goto LAB_680bbc5a;
    FUN_68086120(param_1[0xd],&iStack_b0,&iStack_b8);
  }
  FUN_68086120(param_1[0xd],&uStack_a0,&iStack_a8);
  FUN_68086120(param_1[0xd],&iStack_c0,&iStack_c8);
LAB_680bbc5a:
  FUN_6809dad8(param_1[0xd],0xffffff,0);
  uStack_d8 = 0x40;
  uStack_d4 = 0x34;
  uStack_d0 = 0x5e;
  uStack_cc = 0x40;
  FUN_68094040(param_1[0xd],&uStack_d8);
  FUN_6809db98(param_1[0xd],0x1d);
  uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
  FUN_680963c8(uVar2,&uStack_fc,&iStack_100);
  uVar2 = FUN_6809eaa8(uStack_fc);
  thunk_EXT_FUN_0000e680(auStack_f8,0x680bbcec,uVar2,iStack_100 + 1);
  FUN_6809dad8(param_1[0xd],0xffffff,0);
  FUN_6809db98(param_1[0xd],0x1d);
  FUN_6809aa60(param_1[0xd],(int)(short)uStack_d8,(int)(short)((short)uStack_d4 + 1),auStack_f8);
  return;
}

