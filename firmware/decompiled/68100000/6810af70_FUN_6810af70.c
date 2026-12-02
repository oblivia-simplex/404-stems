// FUN_6810af70 @ 0x6810af70 (262 bytes)

void FUN_6810af70(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint in_fpscr;
  float fVar6;
  undefined4 auStack_48 [8];
  int iStack_28;
  int iStack_24;
  
  if ((*param_2 == 6) || (iVar1 = FUN_6808aae8(param_1), iVar1 != 0)) goto FUN_6810ad80;
  iVar2 = param_1 + 0x154;
  FUN_6809e710(iVar2,0x5f,0x2c);
  FUN_6809e730(iVar2,0x21,0x11);
  iVar1 = param_1 + 0xa0;
  FUN_68094240(iVar1,0);
  FUN_68093fd0(iVar1,iVar2);
  FUN_6809e730(iVar2,0x21,8);
  FUN_6809db98(iVar1,0x1d);
  switch(*param_2) {
  case 0:
    FUN_6809e710(iVar2,0x5f,0x2c);
    FUN_68094240(iVar1,0xffffff);
    FUN_68093fd0(iVar1,iVar2);
    uVar3 = 0x4f545541;
    *(undefined1 *)(param_1 + 0x168) = 0;
    break;
  case 1:
    FUN_6809e710(iVar2,0x5f,0x2c);
    FUN_68094240(iVar1,0xffffff);
    FUN_68093fd0(iVar1,iVar2);
    *(undefined1 *)(param_1 + 0x168) = 0;
    uVar3 = 0x554e414d;
    break;
  case 2:
    *(undefined1 *)(param_1 + 0x168) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0x554e414d;
    goto code_r0x6810b11a;
  case 3:
    FUN_6809e710(iVar2,0x5f,0x2c);
    FUN_68094240(iVar1,0xffffff);
    FUN_68093fd0(iVar1,iVar2);
    *(undefined4 *)(param_1 + 0x167) = 0x462d55;
    *(undefined4 *)(param_1 + 0x164) = 0x554e414d;
    goto code_r0x6810b0d6;
  case 4:
    *(undefined4 *)(param_1 + 0x167) = 0x462d55;
    *(undefined4 *)(param_1 + 0x164) = 0x554e414d;
code_r0x6810b11a:
    uVar3 = 0xffffff;
    FUN_6809dad8(iVar1,0xffffff,0);
    FUN_6809aa60(iVar1,0x6d,0x2e,param_1 + 0x164);
    FUN_6809e710(iVar2,0x5f,0x35);
    FUN_68094240(iVar1,0xffffff);
    FUN_68093fd0(iVar1,iVar2);
    iVar2 = FUN_68084b88();
joined_r0x6810b1c4:
    uVar5 = 0;
    goto joined_r0x6810b1c4;
  case 5:
    uRam80d1b13c = 0x10002;
    uRam80d1b140 = 0xffff;
    FUN_6809f890(0x82e02518);
  default:
    uVar3 = 0;
    iVar2 = FUN_68084b88();
    goto joined_r0x6810b1c4;
  }
  *(undefined4 *)(param_1 + 0x164) = uVar3;
code_r0x6810b0d6:
  uVar3 = 0;
  uVar5 = 0xffffff;
  FUN_6809dad8(iVar1,0,0xffffff);
  FUN_6809aa60(iVar1,0x6d,0x2e,param_1 + 0x164);
  iVar2 = FUN_68084b88();
joined_r0x6810b1c4:
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x164) = 0x2d2d2d;
  }
  else {
    uRam80d1b13c = 0x6f0002;
    uRam80d1b140 = 0xffff;
    uVar4 = FUN_6809f890(0x82e02518);
    fVar6 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    thunk_EXT_FUN_0000e680
              (param_1 + 0x164,0x6810b200,SUB84((double)(fVar6 / fRam6810b1fc),0),
               (int)((ulonglong)(double)(fVar6 / fRam6810b1fc) >> 0x20));
  }
  FUN_6809dad8(iVar1,uVar5,uVar3);
  FUN_6809aa60(iVar1,0x6d,0x37,param_1 + 0x164);
  *(uint *)(param_1 + 0x17c) = (uint)*param_2;
FUN_6810ad80:
  param_1 = param_1 + 0xa0;
  FUN_6809dad8(param_1,0xffffff,0);
  iStack_28 = 7;
  iStack_24 = 0x34;
  FUN_68094040(param_1,&iStack_28);
  FUN_6809db98(param_1,0x1d);
  iVar1 = prj_get_param(0x82e2cd08,0,0);
  iVar2 = prj_get_param(0x82e2cd08,1,0);
  uVar3 = FUN_6809eaa8(iVar1);
  thunk_EXT_FUN_0000e680(auStack_48,s__s__d_6810aed8,uVar3,iVar2 + 1);
  FUN_6809dad8(param_1,0xffffff,0);
  FUN_6809db98(param_1,0x1d);
  FUN_6809dba0(param_1,(int)(short)iStack_28,(int)(short)((short)iStack_24 + 3),auStack_48);
  iVar2 = iVar2 + iVar1 * 0x10;
  iStack_24 = iStack_24 + 1;
  iStack_28 = iStack_28 + 0x22;
  iVar1 = prj_get_param(0x82e2cd08,100,iVar2);
  if (iVar1 == 0) {
    FUN_6809dad8(param_1,0,0xffffff);
    FUN_68093fd0(param_1,&iStack_28);
    FUN_6809dad8(param_1,0xffffff,0);
    auStack_48[0] = 0x2d2d2d;
  }
  else {
    iVar1 = prm_get(&DAT_82e009d0,0xf5,(int)(short)iVar2);
    FUN_6809dad8(param_1,0xffffff,0);
    if (iVar1 == 0) {
      FUN_68094008(param_1,&iStack_28);
      FUN_6809dad8(param_1,0xffffff,0);
      auStack_48[0] = 0x6c6556;
    }
    else {
      FUN_68093fd0();
      FUN_6809dad8(param_1,0,0xffffff);
      auStack_48[0] = 0x786946;
    }
  }
  FUN_68094078(param_1,0x36,(int)(short)((short)iStack_24 + 2),auStack_48);
  return;
}

