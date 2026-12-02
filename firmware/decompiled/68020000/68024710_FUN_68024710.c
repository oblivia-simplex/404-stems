// FUN_68024710 @ 0x68024710 (334 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68024710(uint param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = sys_get(&DAT_80591adc,0x146,0);
  if (iVar2 != 1) {
    if (_DAT_80592744 == 1) {
      uVar3 = 0xffffffff;
      if (param_1 == 0) {
        uVar3 = param_2 - 0x2f;
      }
      if (param_1 == 1) {
        uVar3 = param_2 + 0x21;
      }
      if (0x9f < uVar3) {
        uVar3 = 0xffffffff;
      }
      return uVar3;
    }
    if ((param_2 - 0x24 & 0xff) < 0x10) {
      uVar3 = *(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + param_2 * 4 + 0xc0) +
              param_1 * 0x10;
      if (0x9f < uVar3) {
        uVar3 = 0xffffffff;
      }
      return uVar3;
    }
    return 0xffffffff;
  }
  iVar2 = 0;
  bVar1 = sys_get(&DAT_80591adc,0x148,0);
  if (bVar1 != param_1) {
    uVar3 = sys_get(&DAT_80591adc,0x148,0);
    if ((uVar3 & 0xff) + 1 != param_1) {
      return 0xff;
    }
    iVar2 = 0x50;
  }
  iVar4 = sys_get(&DAT_80591adc,0x147,0);
  if (((iVar4 + 1U & 0xff) <= param_2) &&
     (iVar4 = sys_get(&DAT_80591adc,0x147,0), param_2 < (iVar4 + 1U & 0xff) + 0x50)) {
    iVar4 = sys_get(&DAT_80591adc,0x147,0);
    uVar3 = param_2 - (iVar4 + 1U & 0xff);
    iVar4 = sys_get(&DAT_80591adc,0x147,0);
    param_2 = param_2 - (iVar4 + 1U & 0xff);
    return *(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 +
                   (param_2 - (param_2 + ((param_2 & 0xffff) >> 0xc) & 0xfffffff0)) * 4 + 0x150) +
           iVar2 + (uVar3 + ((uVar3 & 0xffff) >> 0xc) & 0xf0) & 0xff;
  }
  return 0xff;
}

