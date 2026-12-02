// FUN_680f63f8 @ 0x680f63f8 (222 bytes)

void FUN_680f63f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 local_38;
  undefined2 local_34;
  short local_30 [2];
  short local_2c;
  short local_28 [2];
  short local_24;
  
  pcVar1 = (char *)FUN_68145d90(param_1 + 0x18,param_3,param_4);
  FUN_6809dad8(param_2,0xffffff,0);
  param_1 = param_1 + 0x34;
  local_38 = 0x280000;
  local_34 = 0;
  FUN_68078528(param_1,local_28,&local_38);
  FUN_6809dad8(param_2,0xffffff,0);
  pcVar2 = pcVar1 + -1;
  local_38 = 0x280000;
  local_34 = (undefined2)(((*pcVar1 * 5 & 0xfffffffU) >> 0x15) + *pcVar1 * 0x28 >> 7);
  FUN_68078528(param_1,local_30,&local_38);
  uVar3 = 0x32;
  do {
    local_38 = CONCAT22(0x28,(short)(uVar3 >> 7));
    local_34 = (undefined2)(((pcVar2[2] * 5 & 0xfffffffU) >> 0x15) + pcVar2[2] * 0x28 >> 7);
    local_28[0] = local_30[0];
    local_24 = local_2c;
    FUN_68078528(param_1,local_30,&local_38);
    FUN_68087a80(param_2,(int)local_28[0],(int)local_24,(int)local_30[0],(int)local_2c);
    uVar3 = uVar3 + 0x32;
    pcVar2 = pcVar2 + 1;
  } while (uVar3 != 0x1900);
  return;
}

