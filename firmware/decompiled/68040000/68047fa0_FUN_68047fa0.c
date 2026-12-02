// FUN_68047fa0 @ 0x68047fa0 (202 bytes)

uint FUN_68047fa0(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  
  if (param_2 == 0x20) {
    bVar1 = prj_get_param(0x82e2cd08,0x75,param_4);
    bVar5 = bVar1 & 0xfe;
    if ((bVar1 & 1) == 0) {
      bVar5 = bVar1 | 1;
    }
    return (uint)bVar5;
  }
  if (param_2 != 0x1f) {
    return 0;
  }
  uVar2 = prj_get_param(0x82e2cd08,0x75,param_4);
  iVar3 = prj_get_param(0x82e2cd08,0x6b,param_4);
  uVar2 = uVar2 | iVar3 << 2;
  uVar4 = (uVar2 & 0xff) >> 1;
  if (uVar4 == 3) {
    uVar2 = prj_get_param(0x82e2cd08,0x75,param_4);
    return uVar2 & 1;
  }
  if (uVar4 != 2) {
    if (uVar4 == 0) {
      uVar2 = prj_get_param(0x82e2cd08,0x75,param_4);
      if (param_3 == 0) {
        return (uVar2 & 1) + 4;
      }
      uVar2 = (uVar2 & 1) + 6;
    }
    return uVar2 & 0xff;
  }
  uVar2 = prj_get_param(0x82e2cd08,0x75,param_4);
  return uVar2 & 1 | (param_3 & 1) << 1 | (param_3 & 1) << 2;
}

