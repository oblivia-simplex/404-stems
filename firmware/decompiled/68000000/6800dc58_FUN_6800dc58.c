// FUN_6800dc58 @ 0x6800dc58 (468 bytes)

undefined4 FUN_6800dc58(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  
  uStack_b0 = prm_get(&DAT_82e009d0,0,0xffffffff);
  uVar2 = 1;
  uStack_ac = prm_get(&DAT_82e009d0,1,0xffffffff);
  uStack_a8 = prm_get(&DAT_82e009d0,0x9d,0xffffffff);
  uStack_a4 = prm_get(&DAT_82e009d0,0x9f,0xffffffff);
  uStack_9c = prm_get(&DAT_82e009d0,0x9e,0xffffffff);
  uStack_a0 = prm_get(&DAT_82e009d0,0xa1,0xffffffff);
  uStack_98 = prm_get(&DAT_82e009d0,0xa0,0xffffffff);
  FUN_680d4440(&DAT_82e009d0);
  cVar1 = FUN_68140ed0(0x80b499ec,&uStack_b0);
  prm_set(&DAT_82e009d0,0xa2,0,0);
  prm_set(&DAT_82e009d0,0xa2,iStack_94,iStack_94 != 0);
  if (iStack_94 != 0) {
    uVar2 = 2;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_90,uVar2);
  uVar2 = 2;
  if (iStack_94 != 0) {
    uVar2 = 3;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_8c,uVar2);
  uVar2 = 3;
  if (iStack_94 != 0) {
    uVar2 = 4;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_88,uVar2);
  uVar2 = 4;
  if (iStack_94 != 0) {
    uVar2 = 5;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_84,uVar2);
  uVar2 = 5;
  if (iStack_94 != 0) {
    uVar2 = 6;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_80,uVar2);
  uVar2 = 6;
  if (iStack_94 != 0) {
    uVar2 = 7;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_7c,uVar2);
  uVar2 = 7;
  if (iStack_94 != 0) {
    uVar2 = 8;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_78,uVar2);
  uVar2 = 8;
  if (iStack_94 != 0) {
    uVar2 = 9;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_74,uVar2);
  uVar2 = 9;
  if (iStack_94 != 0) {
    uVar2 = 10;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_70,uVar2);
  uVar2 = 10;
  if (iStack_94 != 0) {
    uVar2 = 0xb;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_6c,uVar2);
  uVar2 = 0xb;
  if (iStack_94 != 0) {
    uVar2 = 0xc;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_68,uVar2);
  uVar2 = 0xc;
  if (iStack_94 != 0) {
    uVar2 = 0xd;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_64,uVar2);
  uVar2 = 0xd;
  if (iStack_94 != 0) {
    uVar2 = 0xe;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_60,uVar2);
  uVar2 = 0xe;
  if (iStack_94 != 0) {
    uVar2 = 0xf;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_5c,uVar2);
  uVar2 = 0xf;
  if (iStack_94 != 0) {
    uVar2 = 0x10;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_58,uVar2);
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

