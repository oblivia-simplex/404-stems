// FUN_680898c8 @ 0x680898c8 (76 bytes)

undefined4 FUN_680898c8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_6809ef98(0x82e01144,0x5a,0);
  if (((iVar1 != 0) && (uVar2 = 1, 3 < param_3 - 0x19U)) && (param_3 != 0x23)) {
    if ((param_3 == 0x13) && (iVar1 = sys_get(&DAT_80591adc,0xd6,0), iVar1 == 1)) {
      return 1;
    }
    return 0;
  }
  return uVar2;
}

