// FUN_67fa9aec @ 0x67fa9aec (112 bytes)

int FUN_67fa9aec(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                uint param_7,uint param_8)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(param_1 + 0xa0);
  iVar1 = FUN_67fae81e(param_1,(param_8 & 0xf) << 0x14 | (param_7 & 0xf) << 0x10 |
                               (param_6 & 0xf) << 0xc | (param_5 & 0xf) << 8 | (param_4 & 0xf) << 4
                               | param_3 & 0xf | 0x80000000,param_2,puVar2);
  if (iVar1 < 0) {
    FUN_67fad7ce(param_1,*(undefined2 *)(param_1 + 0x110),puVar2);
  }
  else if ((*puVar2 & DAT_67fa9d94) != 0) {
    iVar1 = -0x39;
  }
  return iVar1;
}

