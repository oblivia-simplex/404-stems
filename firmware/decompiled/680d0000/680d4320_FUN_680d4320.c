// FUN_680d4320 @ 0x680d4320 (288 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680d4320(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_a4 [4];
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  if (param_2 != 0) {
    if ((uint)(_DAT_82e2cd20 + _DAT_82e2cd1c * 0x10) < 0xa1) {
      iVar1 = _DAT_82e2cd1c * 0x800 + _DAT_82e2cd20 * 0x80;
      local_64[0] = *(undefined4 *)(iVar1 + -0x7d1c3af8);
      local_64[1] = *(undefined4 *)(iVar1 + -0x7d1c3af4);
      local_64[2] = *(undefined4 *)(iVar1 + -0x7d1c3af0);
      local_64[3] = *(undefined4 *)(iVar1 + -0x7d1c3aec);
      local_54 = *(undefined4 *)(iVar1 + -0x7d1c3ae8);
      local_50 = *(undefined4 *)(iVar1 + -0x7d1c3ae4);
      local_38 = *(undefined4 *)(iVar1 + -0x7d1c3acc);
      local_3c = *(undefined4 *)(iVar1 + -0x7d1c3ad0);
      local_40 = *(undefined4 *)(iVar1 + -0x7d1c3ad4);
      local_44 = *(undefined4 *)(iVar1 + -0x7d1c3ad8);
      local_48 = *(undefined4 *)(iVar1 + -0x7d1c3adc);
      local_4c = *(undefined4 *)(iVar1 + -0x7d1c3ae0);
      local_28 = *(undefined4 *)(iVar1 + -0x7d1c3abc);
      local_2c = *(undefined4 *)(iVar1 + -0x7d1c3ac0);
      local_30 = *(undefined4 *)(iVar1 + -0x7d1c3ac4);
      local_34 = *(undefined4 *)(iVar1 + -0x7d1c3ac8);
    }
    else {
      thunk_EXT_FUN_0000f84a(local_64,0x40,0xff);
    }
    iVar2 = 0;
    iVar1 = 0;
    local_a4[0] = *(undefined4 *)(param_1 + 0xb0);
    local_a4[1] = *(undefined4 *)(param_1 + 0xb4);
    local_a4[2] = *(undefined4 *)(param_1 + 0xb8);
    local_a4[3] = *(undefined4 *)(param_1 + 0xbc);
    local_94 = *(undefined4 *)(param_1 + 0xc0);
    local_90 = *(undefined4 *)(param_1 + 0xc4);
    local_78 = *(undefined4 *)(param_1 + 0xdc);
    local_7c = *(undefined4 *)(param_1 + 0xd8);
    local_80 = *(undefined4 *)(param_1 + 0xd4);
    local_84 = *(undefined4 *)(param_1 + 0xd0);
    local_88 = *(undefined4 *)(param_1 + 0xcc);
    local_8c = *(undefined4 *)(param_1 + 200);
    local_68 = *(undefined4 *)(param_1 + 0xec);
    local_6c = *(undefined4 *)(param_1 + 0xe8);
    local_74 = *(undefined4 *)(param_1 + 0xe0);
    uStack_70 = *(undefined4 *)(param_1 + 0xe4);
    do {
      if (param_2 == iVar2) {
        iVar1 = iVar1 + 1;
      }
      if (iVar1 < 0x10) {
        FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,iVar2,local_64[iVar1],1);
        uVar3 = local_a4[iVar1];
      }
      else {
        uVar3 = 0xffffffff;
        FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,iVar2,0xffffffff,1);
      }
      ((undefined4 *)(param_1 + 0xb0))[iVar2] = uVar3;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 1;
    } while (iVar2 != 0x10);
    return 1;
  }
  return 0;
}

