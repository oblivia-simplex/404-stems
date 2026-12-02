// FUN_67ff6790 @ 0x67ff6790 (380 bytes)

undefined4 FUN_67ff6790(uint param_1,uint *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int local_58;
  undefined1 auStack_54 [8];
  undefined4 local_4c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  
  iVar2 = FUN_6809ef98(0x82e01144,0xa3,0);
  if ((iVar2 == 1) && (iVar3 = FUN_6809ef98(0x82e01144,0xa3,0), iVar3 == 1)) {
    iVar3 = FUN_6809ef98(0x82e01144,0xa4,0);
    iVar4 = FUN_6809ef98(0x82e01144,0xa5,0);
    if (((iVar4 == 0 && iVar3 == 0) ||
        ((iVar5 = FUN_6809f9e0(0x17), iVar4 == 0 && (iVar3 != 0 && iVar5 != 0)))) &&
       (iVar3 = FUN_6809f9e0(0x2a), iVar3 == 0)) {
      if ((int)param_1 < 8) {
        *param_2 = 2;
        iVar2 = FUN_6809ef98(0x82e01144,99,0);
        iVar3 = FUN_6809ef98(0x82e01144,0x62,0);
        if ((iVar2 == iVar3) && (uVar6 = FUN_6809ef98(0x82e01144,100,0), uVar6 == param_1)) {
          *param_2 = 1;
        }
        return 0xcc;
      }
      *param_2 = 0;
      return 0;
    }
  }
  iVar3 = FUN_6809f9e0(0x2a);
  if (iVar3 == 0) {
LAB_67ff686a:
    sVar1 = FUN_6809ef98(0x82e01144,0x5e,0);
    iVar2 = FUN_6809ef98(0x82e01144,0x91,(int)(short)((short)param_1 + sVar1 * 0x10));
    *param_2 = (uint)(iVar2 < 0x10);
    return *(undefined4 *)(&DAT_67ff6914 + (iVar2 % 0x10) * 4);
  }
  if (iVar2 == 2) {
    uVar6 = 0x4af2;
  }
  else {
    if (iVar2 == 1) {
      thunk_EXT_FUN_0000f89e(auStack_54,0x3c);
      local_58 = 1;
      local_4c = 1;
      local_38 = 1;
      local_30 = 1;
      local_28 = 1;
      uStack_24 = 1;
      uVar7 = 0;
      if (*(int *)(auStack_54 + param_1 * 4 + -4) != 0) {
        uVar7 = 0xcc00cc;
      }
      *param_2 = (uint)(*(int *)(auStack_54 + param_1 * 4 + -4) != 0);
      return uVar7;
    }
    if (iVar2 != 0) goto LAB_67ff686a;
    uVar6 = 0xcaf2;
  }
  uVar6 = uVar6 >> (param_1 & 0xff) & 1;
  uVar7 = 0;
  if (uVar6 == 0) {
    uVar7 = 0xcc00cc;
  }
  *param_2 = uVar6 ^ 1;
  return uVar7;
}

