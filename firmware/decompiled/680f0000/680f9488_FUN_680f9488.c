// FUN_680f9488 @ 0x680f9488 (264 bytes)

uint FUN_680f9488(int *param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  
  if (param_2 == 0x20) {
    uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
    bVar1 = prj_get_param(0x82e2cd08,0x75,uVar2);
    bVar6 = bVar1 & 0xfe;
    if ((bVar1 & 1) == 0) {
      bVar6 = bVar1 | 1;
    }
    return (uint)bVar6;
  }
  if (param_2 != 0x1f) {
    return 0;
  }
  uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
  uVar3 = prj_get_param(0x82e2cd08,0x75,uVar2);
  uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
  iVar4 = prj_get_param(0x82e2cd08,0x6b,uVar2);
  uVar3 = uVar3 | iVar4 << 2;
  uVar5 = (uVar3 & 0xff) >> 1;
  if (uVar5 == 3) {
    uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
    uVar3 = prj_get_param(0x82e2cd08,0x75,uVar2);
    return uVar3 & 1;
  }
  if (uVar5 != 2) {
    if (uVar5 == 0) {
      uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
      uVar3 = prj_get_param(0x82e2cd08,0x75,uVar2);
      if (param_3 == 0) {
        return (uVar3 & 1) + 4;
      }
      uVar3 = (uVar3 & 1) + 6;
    }
    return uVar3 & 0xff;
  }
  uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
  uVar3 = prj_get_param(0x82e2cd08,0x75,uVar2);
  return uVar3 & 1 | (param_3 & 1) << 1 | (param_3 & 1) << 2;
}

