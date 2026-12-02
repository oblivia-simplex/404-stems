// FUN_680efc98 @ 0x680efc98 (188 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680efc98(int param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined1 auStack_174 [64];
  undefined1 auStack_134 [64];
  undefined1 auStack_f4 [64];
  undefined4 uStack_b4;
  undefined2 uStack_b0;
  undefined1 uStack_ae;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [36];
  short asStack_34 [2];
  short sStack_30;
  short sStack_2c;
  
  uVar3 = *(uint *)(param_1 + 0x38);
  iVar6 = uVar3 + 4;
  if (((int)_DAT_80591cc0 < (int)uVar3) || (iVar6 < (int)_DAT_80591cc0)) {
    uVar3 = _DAT_80591cc0;
    if (iVar6 < (int)_DAT_80591cc0) {
      uVar3 = _DAT_80591cc0 - 4;
    }
    *(uint *)(param_1 + 0x38) = uVar3;
  }
  uVar5 = _DAT_80591cbc - 4;
  if (((int)uVar5 < (int)uVar3) || (uVar5 = uVar3, 0x7fffffff < uVar3)) {
    *(uint *)(param_1 + 0x38) = uVar5 & ~((int)uVar5 >> 0x1f);
  }
  iVar6 = _DAT_80591cb8 + 1;
  uVar4 = func_0x68035208(0x82e02518);
  uStack_5c = func_0x680351e0(0x82e02518,_DAT_80591cb8);
  uStack_60 = uVar4;
                    /* "Group %d/%d %-s (%s)" */
  thunk_EXT_FUN_0000e680(auStack_58,s_Group__d__d___s___s__680efd58,iVar6,6);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0);
                    /* "  Item %d/%d" */
  thunk_EXT_FUN_0000e680(auStack_58,s_Item__d__d_680efd70,_DAT_80591cc0 + 1,_DAT_80591cbc);
  FUN_680f03a8(param_1,1,6,0);
  if (*(int *)(param_1 + 0x44) == 1) {
    uVar4 = 0x20;
    if ((int)(_DAT_80591cc0 - *(int *)(param_1 + 0x38)) < 2) {
      uVar4 = 0xf0;
    }
    FUN_6809e730(asStack_34,0x140,0x54);
    FUN_6809e710(asStack_34,0x168,uVar4);
    iVar8 = param_1 + 0x48;
    iVar6 = FUN_68087bd0(0x82e02518,iVar8);
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),0x1000000);
    FUN_68094008(*(undefined4 *)(param_1 + 0x34),asStack_34);
    FUN_68093f38(asStack_34,0xffffffff,0xffffffff);
    FUN_68094008(*(undefined4 *)(param_1 + 0x34),asStack_34);
    FUN_68093f38(asStack_34,0xffffffff,0xffffffff);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x7fff00,0x1000000);
    FUN_68094008(*(undefined4 *)(param_1 + 0x34),asStack_34);
    FUN_68093f38(asStack_34,0xffffffff,0xffffffff);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),asStack_34);
    FUN_68093f38(asStack_34,0xfffffffd,0xfffffffe);
    FUN_6808a8b8(*(undefined4 *)(param_1 + 0x34),0xffffffff);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0);
    sVar2 = FUN_6809a468(*(undefined4 *)(param_1 + 0x34),0x680efb38);
    sVar2 = sVar2 + 1;
    sVar1 = sStack_30 + 1;
    FUN_68085698(0x82e02518,iVar8,&uStack_178,&uStack_17c);
    thunk_EXT_FUN_0000e680
              (&uStack_b4,s_Grp___d__ID___d__Sub___d_680efb3c,(int)*(short *)(param_1 + 0x48),
               (int)*(short *)(param_1 + 0x4a),(int)*(short *)(param_1 + 0x4c));
    iVar7 = (int)asStack_34[0];
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)sVar1,&uStack_b4);
    if (iVar6 != 0) {
      FUN_68094078(*(undefined4 *)(param_1 + 0x34),(int)(short)(sStack_2c + -2),(int)sVar1,
                   s_READ_ONLY_680efb58);
    }
    thunk_EXT_FUN_0000e680
              (&uStack_b4,s_Min___5ld__Max___5ld__Val__5ld_680efb64,uStack_178,uStack_17c,
               *(undefined4 *)(param_1 + 0x50));
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)(short)(sVar1 + sVar2),&uStack_b4);
    sVar1 = sVar1 + sVar2 + sVar2;
    FUN_68085298(0x82e02518,auStack_174,iVar8);
    FUN_68035448(0x82e02518,auStack_f4,iVar8);
    FUN_68035330(0x82e02518,auStack_134,iVar8);
    FUN_68088380(auStack_174,s_0x_08x_8023d0f2 + 6,0x20);
    FUN_68088380(auStack_f4,s_0x_08x_8023d0f2 + 6,0x20);
    FUN_68088380(auStack_134,s_0x_08x_8023d0f2 + 6,0x20);
    iVar6 = FUN_6807ffc0(auStack_174,auStack_f4);
    if (iVar6 == 0) {
      uVar4 = FUN_6809a8a8(auStack_f4);
      thunk_EXT_FUN_0000e680(&uStack_b4,s_Prm_S____s__<_ld>_680efb84,auStack_f4,uVar4);
    }
    else {
      uStack_b0 = 0x3d53;
      uStack_ae = 0;
      uStack_b4 = 0x206d7250;
    }
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)sVar1,&uStack_b4);
    sVar1 = sVar1 + sVar2;
    uVar4 = FUN_6809a8a8(auStack_174);
    thunk_EXT_FUN_0000e680(&uStack_b4,s_M____s__<_ld>_80240fb0,auStack_174,uVar4);
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)sVar1,&uStack_b4);
    sVar1 = sVar1 + sVar2;
    iVar6 = FUN_6807ffc0(auStack_174,auStack_134);
    if (iVar6 == 0) {
      uVar4 = FUN_6809a8a8(auStack_134);
      thunk_EXT_FUN_0000e680(&uStack_b4,s_L____s__<_ld>_80240f9e,auStack_134,uVar4);
    }
    else {
      uStack_b0 = 0x3d4c;
      uStack_ae = 0;
      uStack_b4 = 0x20202020;
    }
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)sVar1,&uStack_b4);
    sVar1 = sVar1 + sVar2;
    FUN_68085248(0x82e02518,auStack_174,iVar8,*(undefined4 *)(param_1 + 0x50));
    FUN_68088380(auStack_174,s_0x_08x_8023d0f2 + 6,0x20);
    FUN_68035498(0x82e02518,auStack_f4,iVar8,*(undefined4 *)(param_1 + 0x50));
    FUN_68088380(auStack_f4,s_0x_08x_8023d0f2 + 6,0x20);
    FUN_680353f8(0x82e02518,auStack_134,iVar8,*(undefined4 *)(param_1 + 0x50));
    FUN_68088380(auStack_134,s_0x_08x_8023d0f2 + 6,0x20);
    iVar6 = FUN_6807ffc0(auStack_174,auStack_f4);
    if (iVar6 == 0) {
      uVar4 = FUN_6809a8a8(auStack_f4);
      thunk_EXT_FUN_0000e680(&uStack_b4,s_Val_S____s__<_ld>_680efb98,auStack_f4,uVar4);
    }
    else {
      uStack_b0 = 0x53;
      uStack_b4 = 0x206c6156;
    }
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)sVar1,&uStack_b4);
    sVar1 = sVar1 + sVar2;
    uVar4 = FUN_6809a8a8(auStack_174);
    thunk_EXT_FUN_0000e680(&uStack_b4,s_M____s__<_ld>_80240fb0,auStack_174,uVar4);
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)sVar1,&uStack_b4);
    sVar1 = sVar1 + sVar2;
    iVar6 = FUN_6807ffc0(auStack_174,auStack_134);
    if (iVar6 == 0) {
      uVar4 = FUN_6809a8a8(auStack_134);
      thunk_EXT_FUN_0000e680(&uStack_b4,s_L____s__<_ld>_80240f9e,auStack_134,uVar4);
    }
    else {
      uStack_b0 = 0x4c;
      uStack_b4 = 0x20202020;
    }
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)sVar1,&uStack_b4);
    FUN_68085218(0x82e02518,auStack_174,iVar8);
    uVar4 = FUN_6809a8a8(auStack_174);
    thunk_EXT_FUN_0000e680(&uStack_b4,s_Ref_____s__<_ld>_680efbac,auStack_174,uVar4);
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)(short)(sVar1 + sVar2),&uStack_b4);
    return;
  }
  return;
}

