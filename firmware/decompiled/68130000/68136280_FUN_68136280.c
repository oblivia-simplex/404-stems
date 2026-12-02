// FUN_68136280 @ 0x68136280 (598 bytes)

void FUN_68136280(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 auStack_94 [8];
  undefined4 auStack_74 [8];
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iStack_44 = param_1[1];
  iStack_38 = param_1[4];
  iStack_40 = param_1[2];
  iStack_3c = param_1[3];
  iStack_34 = iStack_44;
  iStack_30 = iStack_40;
  iStack_2c = iStack_3c;
  iStack_28 = iStack_38;
  FUN_6809dad8(param_1[0x21],0xffffff,0);
  FUN_68094040(param_1[0x21],&iStack_44);
  iVar1 = FUN_6808aae8(param_1);
  if (iVar1 == 0) {
    iVar1 = param_1[0xc2];
    uRam80591cf4 = (undefined2)iVar1;
    iVar4 = param_1[0xc4];
    sRam80591cf6 = (short)iVar4;
  }
  else {
    iVar1 = param_1[0xc3];
    uRam80591cf4 = (undefined2)iVar1;
    iVar4 = param_1[0xc5];
    sRam80591cf6 = (short)iVar4;
  }
  if (iVar1 == 3) {
    uRam80591cf8 = 0;
  }
  else {
    uRam80591cf8 = 0xffff;
    if (iVar1 == 4) {
      uRam80591cf8 = FUN_6809ef98(0x82e01144,0x3a,0);
    }
    else if ((iVar1 == 0) && (iVar4 - 0x90U < 0x18)) {
      uRam80591cf8 = 0xffff;
    }
  }
  uVar2 = FUN_6809f890(0x82e02518,0x80591cf4);
  iVar1 = (**(code **)(*param_1 + 0x90))(param_1,auStack_74,0x80591cf4,uVar2);
  iVar4 = (**(code **)(*param_1 + 0x94))(param_1,auStack_94,0x80591cf4,uVar2);
  uStack_98 = 0;
  uStack_cc = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_a8 = 0;
  uStack_a4 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  uStack_d0 = 0;
  uStack_d4 = 0;
  if (sRam80591cf6 < 0) {
    uStack_b4 = 0x2d2d2d;
    auStack_74[0] = 0x2d2d2d;
    auStack_94[0] = 0x2d2d2d;
  }
  else {
    FUN_68085298(0x82e02518,&uStack_b4,0x80591cf4);
    if ((param_1[0xc3] == 3) && (sRam80591cf6 == 0x99)) {
      uVar3 = FUN_67ffccb8(&uStack_b4,10);
      if (0 < (int)uVar3) {
        thunk_EXT_FUN_0000f4a8(&uStack_d4,(int)&uStack_b4 + (uVar3 & 0xffff) + 1);
      }
      FUN_68088380(&uStack_b4,s_0x_08x_8023d0f2 + 6,0);
    }
  }
  FUN_68088380(&uStack_b4,s_0x_08x_8023d0f2 + 6,0x20);
  iStack_28 = iStack_38;
  iStack_2c = iStack_3c;
  iStack_34 = iStack_44;
  iStack_30 = iStack_40;
  func_0x68006e90(&iStack_34,param_1[0x28]);
  (**(code **)(*param_1 + 0x98))(param_1,&iStack_34,0x80591cf4,uVar2);
  iStack_48 = iStack_28;
  iStack_4c = iStack_2c;
  iStack_50 = iStack_30;
  iStack_54 = iStack_34;
  FUN_68085288(&iStack_54,8);
  iRam80591cf0 = iStack_50 + 3;
  iRam80591cec = (iStack_54 + iStack_4c) / 2;
  FUN_6809db98(param_1[0x21],0x1d);
  FUN_6809aa60(param_1[0x21],(int)(short)iRam80591cec,(int)(short)iRam80591cf0,&uStack_b4);
  if ((char)uStack_d4 != '\0') {
    FUN_6809aa60(param_1[0x21],(int)(short)iRam80591cec,(int)(short)((short)iRam80591cf0 + 6),
                 &uStack_d4);
  }
  if (iVar4 != 0) {
    FUN_6809aa60(param_1[0x21],(int)(short)iRam80591cec,(int)(short)((short)iRam80591cf0 + 0x1e),
                 auStack_94);
  }
  if (iVar1 == 0) {
    return;
  }
  FUN_6809db98(param_1[0x21],2);
  FUN_6809aa60(param_1[0x21],(int)(short)iRam80591cec,(int)(short)((short)iRam80591cf0 + 0xf),
               auStack_74);
  return;
}

