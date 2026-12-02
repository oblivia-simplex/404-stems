// FUN_68010f00 @ 0x68010f00 (90 bytes)

undefined4 FUN_68010f00(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uRam80d3d960 = 0;
  iVar1 = FUN_680e58e0(0x80d3d960,param_1);
  uVar2 = prm_get(&DAT_82e009d0,0x89,0xffffffff);
  prm_set(&DAT_82e009d0,0x89,uVar2,0xffffffff);
  uVar2 = 0xffffff82;
  uRam80d3d960 = 0;
  switch(iVar1) {
  case -0x7f:
    return 0xffffff80;
  case -0x7e:
  case -0x7c:
  case -0x75:
  case -0x74:
  case -0x73:
  case -0x72:
    break;
  case -0x7d:
    return 0xffffff83;
  case -0x7b:
    return 0xffffff85;
  case -0x7a:
    return 0xffffff86;
  case -0x79:
    return 0xffffff81;
  case -0x78:
    return 0xffffff8a;
  case -0x77:
  case -0x76:
    return 0xffffff89;
  case -0x71:
    uVar2 = 0xffffff92;
    break;
  case -0x70:
    return 0xffffff93;
  default:
    if (iVar1 == 0) {
      return 0;
    }
  }
  return uVar2;
}

