// FUN_680795a2 @ 0x680795a2 (206 bytes)

undefined4 FUN_680795a2(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar6 = 0;
  thunk_EXT_FUN_0000f89e(&local_38,0x18);
  if (((param_1 & 0xfffcffff) == 0) && ((param_1 & 0x3ffff) >> 0x10 != 3)) {
    FUN_6807f3a2(DAT_68079940 + 0x10,0,0x1218);
    puVar1 = DAT_68079940;
    DAT_68079940[0x11] = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    if ((int)(param_1 << 0xf) < 0) {
      uVar4 = puVar1[3] | 0x10000;
    }
    else {
      uVar4 = puVar1[3] & 0xfffeffff;
    }
    puVar1[3] = uVar4;
    puVar1[0xb] = 1;
    puVar1[3] = uVar4 | 0xa0000000;
    puVar1[4] = param_2;
    local_38 = DAT_6807994c;
    local_34 = DAT_68079950;
    local_30 = DAT_68079954;
    local_2c = DAT_68079958;
    local_28 = DAT_6807995c;
    local_24 = DAT_68079960;
    FUN_68078ed2(&local_38);
    iVar7 = DAT_68079944 + 0x20;
    do {
      FUN_6807f3a2(puVar1 + iVar6 * DAT_68079964 * 2 + 0x49a,0,iVar7);
      iVar3 = DAT_68079948;
      iVar6 = iVar6 + 1;
    } while (iVar6 < 4);
    uVar4 = 0;
    do {
      iVar6 = uVar4 * 4;
      *(undefined4 *)(iVar3 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(iVar3 + iVar6 + 8) = 0;
      puVar2 = DAT_68079940;
    } while (uVar4 < 2);
    *(undefined4 *)(iVar3 + 0x10) = 0;
    FUN_6807868c(puVar2 + 0xc);
    FUN_67ff5a28();
    uVar5 = 0;
    *puVar1 = 1;
  }
  else {
    uVar5 = 10;
  }
  return uVar5;
}

