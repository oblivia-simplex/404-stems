// FUN_68039118 @ 0x68039118 (76 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68039118(int *param_1)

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
  undefined1 auStack_88 [64];
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = FUN_6808c608();
  FUN_6815b468(param_1 + 0xe);
  (**(code **)(*param_1 + 0xcc))(param_1);
  iVar3 = FUN_6808c608();
  if (iRam80b0f9d8 < iVar3 - iVar2) {
    iRam80b0f9d8 = iVar3 - iVar2;
  }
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
  uStack_2c = _DAT_8022da6c;
  fVar8 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  iVar6 = (int)((fVar5 * DAT_680245a0) / fVar8);
  uStack_30 = _DAT_8022da68;
  iStack_34 = 0x39;
  uStack_38 = _DAT_8022da60;
  iVar3 = FUN_6809b1f0(&uStack_38);
  FUN_6809dad8(uVar1,0x6c6c6c,0);
  FUN_68094040(uVar1,&uStack_38);
  uStack_48 = uStack_38;
  iStack_44 = iStack_34 + 1;
  fVar5 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorSignedToFloat(iVar3 + -1,(byte)(in_fpscr >> 0x16) & 3);
  uStack_3c = uStack_2c;
  iStack_40 = (int)((fVar5 * fVar7) / fVar8);
  FUN_68094240(uVar1,0xe09000);
  FUN_68093fd0(uVar1,&uStack_48);
  FUN_6809dad8(uVar1,0xffa500,0);
  FUN_68094008(uVar1,&uStack_48);
  thunk_EXT_FUN_0000e680
            (auStack_88,s__ld__ld__3ld__1ld____680245a4,iVar4,iVar2,iVar6 / 10,iVar6 % 10);
  FUN_6809db98(uVar1,6);
  FUN_68094078(uVar1,(int)(short)((short)uStack_30 + -1),(int)(short)((short)uStack_2c + -6),
               auStack_88);
  FUN_68094218(uVar1);
  return;
}

