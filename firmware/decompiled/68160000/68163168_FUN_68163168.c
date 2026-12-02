// FUN_68163168 @ 0x68163168 (98 bytes)

uint FUN_68163168(undefined4 *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (3 < param_2 - 1U) {
                    /* "bytes >= 1 && bytes <= 4" */
                    /* "parse.c" */
    uVar1 = thunk_EXT_FUN_0000f398(s_bytes_>__1____bytes_<__4_802453f0,s_parse_c_80245409,0x34);
    return uVar1;
  }
  switch(param_2) {
  case 1:
    pbVar2 = (byte *)*param_1;
    uVar1 = 0;
    goto LAB_681631b2;
  case 2:
    pbVar3 = (byte *)*param_1;
    uVar1 = 0;
    goto LAB_681631a8;
  case 3:
    pbVar2 = (byte *)*param_1;
    uVar1 = 0;
    break;
  case 4:
    pbVar3 = (byte *)*param_1;
    pbVar2 = pbVar3 + 1;
    *param_1 = pbVar2;
    uVar1 = (uint)*pbVar3 << 0x18;
    break;
  default:
    return 0;
  }
  pbVar3 = pbVar2 + 1;
  *param_1 = pbVar3;
  uVar1 = uVar1 | (uint)*pbVar2 << 0x10;
LAB_681631a8:
  pbVar2 = pbVar3 + 1;
  *param_1 = pbVar2;
  uVar1 = uVar1 | (uint)*pbVar3 << 8;
LAB_681631b2:
  *param_1 = pbVar2 + 1;
  return *pbVar2 | uVar1;
}

