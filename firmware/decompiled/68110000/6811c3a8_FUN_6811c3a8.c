// FUN_6811c3a8 @ 0x6811c3a8 (636 bytes)

void FUN_6811c3a8(int *param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  uint uStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [92];
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iVar10 = (int)param_1 + 0xc9;
  iVar8 = param_1[0x16];
  if (param_1[0x2b] - 0xdU < 2) {
    (**(code **)(*param_1 + 0x90))(param_1,iVar10);
  }
  else {
    (**(code **)(*param_1 + 0x8c))(param_1,iVar10);
    FUN_68088380(iVar10,0x6811c9e8,0x20);
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x15);
  if (param_1[0x29] == 0) {
    uVar11 = 0;
    if (uVar3 == 0) {
      uVar11 = 0xffffff;
    }
    if (param_1[0x2a] == 0) goto LAB_6811c42a;
LAB_6811c406:
    puVar4 = (uint *)(param_1 + 0x29);
    if (uVar3 == 0) {
      puVar4 = (uint *)(param_1 + 0x2a);
    }
    uStack_b4 = *puVar4;
    if (uVar3 == 0) goto LAB_6811c474;
LAB_6811c438:
    if (DAT_802499bc == '\0') goto LAB_6811c474;
    iVar8 = func_0x680c4308(0x802499b0);
    if (param_1[0x2b] - 6U < 3) {
      FUN_68035380();
    }
    else {
      FUN_68035230(0x82e02518,(int)param_1 + 0x109,param_1 + 0x1c,iVar8);
    }
    bVar12 = true;
  }
  else {
    iVar6 = 0xa8;
    if (uVar3 == 0) {
      iVar6 = 0xa4;
    }
    uVar11 = *(uint *)((int)param_1 + iVar6);
    if (param_1[0x2a] != 0) goto LAB_6811c406;
LAB_6811c42a:
    uStack_b4 = uVar3;
    if (uVar3 != 0) {
      uStack_b4 = 0xffffff;
      goto LAB_6811c438;
    }
LAB_6811c474:
    if (param_1[0x2b] - 6U < 3) {
      FUN_680353f8();
    }
    else {
      FUN_68085248(0x82e02518,(int)param_1 + 0x109,param_1 + 0x1c,iVar8);
    }
    bVar12 = false;
  }
  FUN_6809db98(param_1[0x21],(int)(short)param_1[0x27]);
  iStack_40 = param_1[2];
  iStack_44 = param_1[1];
  uVar3 = param_1[0x2b];
  iStack_38 = param_1[4];
  iStack_3c = param_1[3];
  iStack_34 = iStack_44;
  iStack_30 = iStack_40;
  iStack_2c = iStack_3c;
  iStack_28 = iStack_38;
  if ((uVar3 < 3) || (uVar3 - 0xd < 2)) {
    iVar6 = param_1[0x21];
    uVar3 = 0;
LAB_6811c4e0:
    FUN_68094240(iVar6,uVar3);
    uVar5 = 1;
    uVar7 = 1;
  }
  else {
    if (uVar3 != 0x11) {
      iVar6 = param_1[0x21];
      uVar3 = uStack_b4;
      goto LAB_6811c4e0;
    }
    FUN_68094240(param_1[0x21],uStack_b4);
    uVar5 = 2;
    uVar7 = 2;
  }
  FUN_68093f38(&iStack_44,uVar5,uVar7);
  FUN_68093fd0(param_1[0x21],&iStack_44);
  FUN_6809dad8(param_1[0x21],uVar11,0xffffffff);
  FUN_6809db98(param_1[0x21],(int)(short)param_1[0x27]);
  iVar2 = iStack_2c;
  iVar6 = iStack_34;
  sVar9 = (short)iStack_30;
  sVar1 = (short)iStack_34;
  if ((bVar12) || ((char)param_1[0x32] != '\0')) {
    bVar12 = param_1[0x2e] != 0;
    uVar3 = param_1[0x2b] - 1;
    if (uVar3 < 0x11) goto LAB_6811c534;
LAB_6811c5a4:
    FUN_6809dad8(param_1[0x21],0xffffff,0xffffffff);
    FUN_6809dba0(param_1[0x21],(int)sVar1,(int)sVar9,iVar10);
    iVar8 = (int)(short)iStack_2c;
    if (!bVar12) {
      uVar11 = uStack_b4;
    }
    FUN_6809dad8(param_1[0x21],uVar11);
    FUN_68094078(param_1[0x21],iVar8,(int)sVar9,(int)param_1 + 0x109);
    goto LAB_6811c96a;
  }
  bVar12 = true;
  uVar3 = param_1[0x2b] - 1;
  if (0x10 < uVar3) goto LAB_6811c5a4;
LAB_6811c534:
  switch((uint)*(ushort *)(uVar3 * 2 + 0x6811c538) * 2 + 0x6811c538) {
  case 0x6811c55c:
    if (bVar12) {
      FUN_6809aa60(param_1[0x21],
                   ((iStack_2c + iStack_34) - (iStack_2c + iStack_34 >> 0x1f)) * 0x8000 >> 0x10,
                   (int)sVar9,(int)param_1 + 0x109);
    }
    break;
  case 0x6811c5f0:
    iVar10 = FUN_6811cc70(param_1,(int)param_1 + 0x109);
    iVar8 = iStack_34;
    if (iVar10 != 0) {
      iVar8 = (int)(short)(*(short *)(iVar10 + 4) - (*(short *)(iVar10 + 4) >> 0xf)) >> 1;
      FUN_6809e710(auStack_b0,0,0);
      FUN_6809e730(auStack_b0,iVar8,(int)*(short *)(iVar10 + 6));
      if ((char)param_1[0x15] != '\0') {
        FUN_6809a880(auStack_b0,iVar8,0);
      }
      uVar5 = FUN_6809aa58(param_1[0x21]);
      FUN_68096f68(uVar5,iVar10,(int)sVar1,(int)sVar9,auStack_b0,0);
      return;
    }
    if (!bVar12) break;
    sVar9 = (short)iStack_30;
    if (param_1[0x2b] == 0xf || param_1[0x2b] == 0xc) {
      sVar9 = sVar9 + 1;
    }
    FUN_6809dad8(param_1[0x21],uVar11,0xffffffff);
    iVar10 = (int)(short)iVar8;
    iVar8 = param_1[0x21];
    iVar6 = (int)sVar9;
code_r0x6811c966:
    FUN_6809dba0(iVar8,iVar10,iVar6,(int)param_1 + 0x109);
    break;
  case 0x6811c668:
    if (bVar12) {
      FUN_68094078(param_1[0x21],(int)(short)((short)iStack_2c + -1),(int)sVar9,(int)param_1 + 0x109
                  );
    }
    break;
  case 0x6811c688:
    if (!bVar12) break;
    iVar8 = param_1[0x21];
    iVar6 = (int)sVar9;
    iVar10 = (int)(short)(sVar1 + 1);
    goto code_r0x6811c966;
  case 0x6811c6a0:
    FUN_68094240(param_1[0x21],uStack_b4);
    FUN_68093f38(&iStack_44,0xfffffffd,0xfffffffd);
    FUN_68093fd0(param_1[0x21],&iStack_44);
    FUN_6809dad8(param_1[0x21],uVar11,0xffffffff);
    iStack_38 = iStack_28;
    iStack_3c = iStack_2c;
    iStack_40 = iStack_30;
    iStack_44 = iStack_34;
    FUN_6809a880(&iStack_44,3,3);
    FUN_6809e730(&iStack_44,0xe,9);
    sVar9 = (short)iStack_40 + 2;
    if (bVar12) {
      FUN_6809dad8(param_1[0x21],uVar11,0xffffffff);
      *(char *)((int)param_1 + 0x109) = (0 < iVar8) << 4;
      *(undefined1 *)((int)param_1 + 0x10a) = 0;
      FUN_6809aa60(param_1[0x21],
                   ((iStack_3c + iStack_44) - (iStack_3c + iStack_44 >> 0x1f)) * 0x8000 >> 0x10,
                   (int)sVar9,(int)param_1 + 0x109);
    }
    FUN_68094008(param_1[0x21],&iStack_44);
    sVar1 = (short)iStack_3c;
    uVar3 = 0x100000e;
    if (0 < iVar8) {
      uVar3 = uVar11;
    }
    FUN_6809dad8(param_1[0x21],uVar3,0xffffffff);
    FUN_6809dba0(param_1[0x21],(int)(short)(sVar1 + 3),(int)sVar9,iVar10);
    FUN_6809dad8(param_1[0x21],0xffffff,0xffffffff);
code_r0x6811c786:
    FUN_68094008(param_1[0x21],&iStack_34);
    break;
  case 0x6811c7b0:
    FUN_6809dad8(param_1[0x21],0xffffff,0xffffffff);
    thunk_EXT_FUN_0000e680(auStack_a0,s__s__802413b6,iVar10);
    iVar6 = (int)sVar9;
    FUN_6809dba0(param_1[0x21],(int)(short)(sVar1 + 1),iVar6,auStack_a0);
    sVar9 = FUN_6809a4b0(param_1[0x21],auStack_a0);
    if (!bVar12) {
      uVar11 = uStack_b4;
    }
    FUN_6809dad8(param_1[0x21],uVar11);
    iVar8 = param_1[0x21];
    iVar10 = (int)(short)(sVar1 + 1 + sVar9 + 1);
    goto code_r0x6811c966;
  case 0x6811c81c:
    FUN_6809dad8(param_1[0x21],0xffffff,0xffffffff);
    thunk_EXT_FUN_0000e680(auStack_a0,s__s__802413b6,iVar10);
    FUN_6809dba0(param_1[0x21],(int)sVar1,(int)sVar9,auStack_a0);
    iVar8 = (int)(short)iStack_2c;
    if (!bVar12) {
      uVar11 = uStack_b4;
    }
    FUN_6809dad8(param_1[0x21],uVar11);
    FUN_68094078(param_1[0x21],iVar8,(int)sVar9,(int)param_1 + 0x109);
    break;
  case 0x6811c878:
    FUN_6809aa60(param_1[0x21],
                 ((iStack_2c + iStack_34) - (iStack_2c + iStack_34 >> 0x1f)) * 0x8000 >> 0x10,
                 (int)(short)(sVar9 + 2),iVar10);
    FUN_6809daa8(param_1[0x21],(int)(short)((short)iStack_34 + 1),(int)(short)iStack_30,
                 (int)(short)((short)iStack_2c + -1));
    FUN_68087a58(param_1[0x21],(int)(short)iStack_34,(int)(short)((short)iStack_30 + 1),
                 (int)(short)((short)iStack_28 + -1));
    FUN_6809daa8(param_1[0x21],(int)(short)((short)iStack_34 + 1),(int)(short)iStack_28,
                 (int)(short)((short)iStack_2c + -1));
    FUN_68087a58(param_1[0x21],(int)(short)iStack_2c,(int)(short)((short)iStack_30 + 1),
                 (int)(short)((short)iStack_28 + -1));
    break;
  case 0x6811c904:
    FUN_6809dad8(param_1[0x21],uVar11,0xffffffff);
    if (!bVar12) break;
    *(char *)((int)param_1 + 0x109) = (0 < iVar8) << 4;
    *(undefined1 *)((int)param_1 + 0x10a) = 0;
    FUN_6809aa60(param_1[0x21],((iVar2 + iVar6) - (iVar2 + iVar6 >> 0x1f)) * 0x8000 >> 0x10,
                 (int)(short)(sVar9 + 1),(int)param_1 + 0x109);
    goto code_r0x6811c786;
  }
LAB_6811c96a:
  uVar3 = param_1[0x2b];
  if (uVar3 < 0xf) {
    if ((1 << (uVar3 & 0xff) & 0x6006U) != 0) {
      return;
    }
    if (uVar3 == 0) {
      if ((char)param_1[0x15] == '\0') {
        return;
      }
      FUN_68094240(param_1[0x21],uStack_b4);
      FUN_68083be8(param_1[0x21],(int)(short)iStack_34,(int)(short)iStack_28,(int)(short)iStack_2c,1
                  );
      return;
    }
  }
  if ((char)param_1[0x15] == '\0') {
    return;
  }
  FUN_68093f38(&iStack_34,1,1);
  FUN_68094240(param_1[0x21],uStack_b4);
  FUN_68094008(param_1[0x21],&iStack_34);
  return;
}

