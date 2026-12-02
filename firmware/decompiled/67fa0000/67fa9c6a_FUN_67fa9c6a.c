// FUN_67fa9c6a @ 0x67fa9c6a (214 bytes)

int FUN_67fa9c6a(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_70 [12];
  ushort local_64;
  byte local_60;
  int local_2c;
  undefined4 uStack_28;
  
  uVar5 = 0;
  iVar6 = -0x11;
  uVar7 = 0;
  iVar2 = 0;
  if (param_1 == 0) {
    iVar2 = iVar6;
  }
  uVar4 = 50000;
  iVar1 = iVar6;
  switch(param_2) {
  case 0:
  case 2:
    iVar3 = 0;
    uVar4 = 25000;
    break;
  case 1:
  case 3:
    iVar3 = 1;
    break;
  case 4:
    iVar3 = 2;
    uVar4 = DAT_67fa9da4;
    goto LAB_67fa9cac;
  case 5:
    iVar3 = 3;
    uVar4 = DAT_67fa9da8;
LAB_67fa9cac:
    uVar5 = 1;
    break;
  case 6:
    iVar3 = 4;
    uVar7 = 1;
    break;
  default:
    goto switchD_67fa9c8e_default;
  }
  iVar1 = iVar2;
  if (((-1 < iVar2) &&
      (local_2c = param_1, uStack_28 = param_2,
      iVar1 = FUN_67fa9ba8(param_1,auStack_70,iVar3,0xf,0xf,0xf,0xf,0xf), -1 < iVar1)) &&
     (iVar1 = iVar6, (1 << iVar3 & ((local_64 & 0xff) << 8 | (uint)(local_64 >> 8))) != 0)) {
    FUN_67fb3f4a(auStack_70,0x40);
    iVar2 = FUN_67fa9aec(local_2c,auStack_70,iVar3,0xf,0xf,0xf,0xf,0xf);
    iVar1 = iVar2;
    if ((-1 < iVar2) && (iVar1 = iVar6, (~local_60 & 0xf) != 0)) {
      FUN_67faced0(local_2c,uVar4);
      FUN_67fb038a(local_2c,uVar4,uVar5);
      FUN_67facad2(local_2c,uVar7);
      iVar1 = iVar2;
    }
  }
switchD_67fa9c8e_default:
  return iVar1;
}

