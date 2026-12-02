// FUN_680102f8 @ 0x680102f8 (106 bytes)

undefined4 FUN_680102f8(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  DAT_82dfcca0 = 0;
  FUN_680963c8(param_1,&uStack_24,&uStack_28);
  uStack_20 = uStack_24;
  uStack_1c = uStack_28;
  uStack_18 = prm_get(&DAT_82e009d0,0xb3,0xffffffff);
  uStack_14 = prm_get(&DAT_82e009d0,0xb4,0xffffffff);
  cVar1 = FUN_68153f30(&DAT_82dfcca0,&uStack_20);
  uVar2 = 0xffffff82;
  switch((int)cVar1) {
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
    if (cVar1 == 0) {
      return 0;
    }
  }
  return uVar2;
}

