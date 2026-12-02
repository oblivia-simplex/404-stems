// FUN_68039070 @ 0x68039070 (382 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68039070(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined1 local_88 [64];
  undefined4 uStack_48;
  int iStack_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  (**(code **)(*param_1 + 0xd0))(param_1,0x32);
  FUN_6815b220(param_1 + 0xe);
  iVar4 = FUN_68034f90(0x82e01144);
  iVar3 = _DAT_80c24028;
  iVar2 = _DAT_80c24024;
  uVar1 = _DAT_80591b48;
  if (iVar4 == 0) {
    return;
  }
  iVar4 = _DAT_80c24024 - _DAT_80c24028;
  FUN_68094248(_DAT_80591b48);
  fVar5 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  local_2c = _DAT_8022da6c;
  fVar8 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  iVar6 = (int)((fVar5 * DAT_680245a0) / fVar8);
  local_30 = _DAT_8022da68;
  local_34 = 0x39;
  local_38 = _DAT_8022da60;
  iVar3 = FUN_6809b1f0(&local_38);
  FUN_6809dad8(uVar1,0x6c6c6c,0);
  FUN_68094040(uVar1,&local_38);
  uStack_48 = local_38;
  iStack_44 = local_34 + 1;
  fVar5 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorSignedToFloat(iVar3 + -1,(byte)(in_fpscr >> 0x16) & 3);
  local_3c = local_2c;
  local_40 = (int)((fVar5 * fVar7) / fVar8);
  FUN_68094240(uVar1,0xe09000);
  FUN_68093fd0(uVar1,&uStack_48);
  FUN_6809dad8(uVar1,0xffa500,0);
  FUN_68094008(uVar1,&uStack_48);
  thunk_EXT_FUN_0000e680(local_88,s__ld__ld__3ld__1ld____680245a4,iVar4,iVar2,iVar6 / 10,iVar6 % 10)
  ;
  FUN_6809db98(uVar1,6);
  FUN_68094078(uVar1,(int)(short)((short)local_30 + -1),(int)(short)((short)local_2c + -6),local_88)
  ;
  FUN_68094218(uVar1);
  return;
}

