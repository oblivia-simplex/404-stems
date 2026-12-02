// FUN_680d9c60 @ 0x680d9c60 (192 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d9c60(int param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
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
  short asStack_34 [2];
  short sStack_30;
  short sStack_2c;
  
  uVar3 = *(uint *)(param_1 + 0x38);
  iVar5 = uVar3 + 4;
  if (((int)_DAT_80591ca8 < (int)uVar3) || (iVar5 < (int)_DAT_80591ca8)) {
    uVar3 = _DAT_80591ca8;
    if (iVar5 < (int)_DAT_80591ca8) {
      uVar3 = _DAT_80591ca8 - 4;
    }
    *(uint *)(param_1 + 0x38) = uVar3;
  }
  uVar4 = _DAT_80591ca4 - 4;
  if (((int)uVar4 < (int)uVar3) || (uVar4 = uVar3, 0x7fffffff < uVar3)) {
    *(uint *)(param_1 + 0x38) = uVar4 & ~((int)uVar4 >> 0x1f);
  }
  FUN_680da670(param_1);
  uVar3 = *(uint *)(param_1 + 0x38);
  FUN_680da468(param_1,0,uVar3,uVar3 == _DAT_80591ca8);
  FUN_680da468(param_1,1,uVar3 + 1,uVar3 + 1 == _DAT_80591ca8);
  FUN_680da468(param_1,2,uVar3 + 2,uVar3 + 2 == _DAT_80591ca8);
  FUN_680da468(param_1,3,uVar3 + 3,uVar3 + 3 == _DAT_80591ca8);
  FUN_680da468(param_1,4,uVar3 + 4,uVar3 + 4 == _DAT_80591ca8);
  FUN_680d9bd8(param_1);
  if (*(int *)(param_1 + 0x44) != 1) {
    return;
  }
  uVar6 = 0x20;
  if ((int)(_DAT_80591ca8 - *(int *)(param_1 + 0x38)) < 2) {
    uVar6 = 0xf0;
  }
  FUN_6809e730(asStack_34,0x140,0x54);
  FUN_6809e710(asStack_34,0x168,uVar6);
  iVar8 = param_1 + 0x48;
  iVar5 = FUN_68087bd0(0x82e02518,iVar8);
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
  sVar2 = FUN_6809a468(*(undefined4 *)(param_1 + 0x34),0x680d9a8c);
  sVar2 = sVar2 + 1;
  sVar1 = sStack_30 + 1;
  FUN_68085698(0x82e02518,iVar8,&uStack_178,&uStack_17c);
  thunk_EXT_FUN_0000e680
            (&uStack_b4,s_Grp___d__ID___d__Sub___d_680d9a90,(int)*(short *)(param_1 + 0x48),
             (int)*(short *)(param_1 + 0x4a),(int)*(short *)(param_1 + 0x4c));
  iVar7 = (int)asStack_34[0];
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)sVar1,&uStack_b4);
  if (iVar5 != 0) {
    FUN_68094078(*(undefined4 *)(param_1 + 0x34),(int)(short)(sStack_2c + -2),(int)sVar1,
                 s_READ_ONLY_680d9aac);
  }
  thunk_EXT_FUN_0000e680
            (&uStack_b4,s_Min___5ld__Max___5ld__Val__5ld_680d9ab8,uStack_178,uStack_17c,
             *(undefined4 *)(param_1 + 0x50));
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)(short)(sVar1 + sVar2),&uStack_b4);
  sVar1 = sVar1 + sVar2 + sVar2;
  FUN_68085298(0x82e02518,auStack_174,iVar8);
  FUN_68088380(auStack_174,s_0x_08x_8023d0f2 + 6,0x20);
  FUN_68088380(auStack_f4,s_0x_08x_8023d0f2 + 6,0x20);
  FUN_68088380(auStack_134,s_0x_08x_8023d0f2 + 6,0x20);
  iVar5 = FUN_6807ffc0(auStack_174,auStack_f4);
  if (iVar5 == 0) {
    uVar6 = FUN_6809a8a8(auStack_f4);
    thunk_EXT_FUN_0000e680(&uStack_b4,s_Prm_S____s__<_ld>_680d9ad8,auStack_f4,uVar6);
  }
  else {
    uStack_b0 = 0x3d53;
    uStack_ae = 0;
    uStack_b4 = 0x206d7250;
  }
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)sVar1,&uStack_b4);
  sVar1 = sVar1 + sVar2;
  uVar6 = FUN_6809a8a8(auStack_174);
  thunk_EXT_FUN_0000e680(&uStack_b4,s_M____s__<_ld>_80240fb0,auStack_174,uVar6);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)sVar1,&uStack_b4);
  sVar1 = sVar1 + sVar2;
  iVar5 = FUN_6807ffc0(auStack_174,auStack_134);
  if (iVar5 == 0) {
    uVar6 = FUN_6809a8a8(auStack_134);
    thunk_EXT_FUN_0000e680(&uStack_b4,s_L____s__<_ld>_80240f9e,auStack_134,uVar6);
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
  iVar5 = FUN_6807ffc0(auStack_174,auStack_f4);
  if (iVar5 == 0) {
    uVar6 = FUN_6809a8a8(auStack_f4);
    thunk_EXT_FUN_0000e680(&uStack_b4,s_Val_S____s__<_ld>_680d9aec,auStack_f4,uVar6);
  }
  else {
    uStack_b0 = 0x53;
    uStack_b4 = 0x206c6156;
  }
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)sVar1,&uStack_b4);
  sVar1 = sVar1 + sVar2;
  uVar6 = FUN_6809a8a8(auStack_174);
  thunk_EXT_FUN_0000e680(&uStack_b4,s_M____s__<_ld>_80240fb0,auStack_174,uVar6);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)sVar1,&uStack_b4);
  sVar1 = sVar1 + sVar2;
  iVar5 = FUN_6807ffc0(auStack_174,auStack_134);
  if (iVar5 == 0) {
    uVar6 = FUN_6809a8a8(auStack_134);
    thunk_EXT_FUN_0000e680(&uStack_b4,s_L____s__<_ld>_80240f9e,auStack_134,uVar6);
  }
  else {
    uStack_b0 = 0x4c;
    uStack_b4 = 0x20202020;
  }
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)sVar1,&uStack_b4);
  FUN_68085218(0x82e02518,auStack_174,iVar8);
  uVar6 = FUN_6809a8a8(auStack_174);
  thunk_EXT_FUN_0000e680(&uStack_b4,s_Ref_____s__<_ld>_680d9b00,auStack_174,uVar6);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),iVar7,(int)(short)(sVar2 + sVar1),&uStack_b4);
  return;
}

