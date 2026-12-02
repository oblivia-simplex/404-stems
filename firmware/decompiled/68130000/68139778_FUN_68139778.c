// FUN_68139778 @ 0x68139778 (238 bytes)

uint FUN_68139778(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  undefined4 *puVar6;
  
  if (param_2 == 0x20) {
    bVar1 = prj_get_param(0x82e2cd08,0x75,*(undefined4 *)(param_1 + 0x1a8c));
    bVar5 = bVar1 & 0xfe;
    if ((bVar1 & 1) == 0) {
      bVar5 = bVar1 | 1;
    }
    return (uint)bVar5;
  }
  if (param_2 != 0x1f) {
    return 0;
  }
  puVar6 = (undefined4 *)(param_1 + 0x1a8c);
  uVar2 = prj_get_param(0x82e2cd08,0x75,*(undefined4 *)(param_1 + 0x1a8c));
  iVar3 = prj_get_param(0x82e2cd08,0x6b,*(undefined4 *)(param_1 + 0x1a8c));
  uVar2 = uVar2 | iVar3 << 2;
  uVar4 = (uVar2 & 0xff) >> 1;
  if (uVar4 == 3) {
    uVar2 = prj_get_param(0x82e2cd08,0x75,*puVar6);
    return uVar2 & 1;
  }
  if (uVar4 != 2) {
    if (uVar4 == 0) {
      uVar2 = prj_get_param(0x82e2cd08,0x75,*puVar6);
      if (param_3 == 0) {
        return (uVar2 & 1) + 4;
      }
      uVar2 = (uVar2 & 1) + 6;
    }
    return uVar2 & 0xff;
  }
  uVar2 = prj_get_param(0x82e2cd08,0x75,*puVar6);
  return uVar2 & 1 | (param_3 & 1) << 1 | (param_3 & 1) << 2;
}

