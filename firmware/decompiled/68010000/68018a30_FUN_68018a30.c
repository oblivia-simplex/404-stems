// FUN_68018a30 @ 0x68018a30 (422 bytes)

undefined4 FUN_68018a30(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_98;
  int iStack_94;
  int iStack_90;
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
  undefined4 uStack_54;
  
  iStack_ac = (int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1c)) >> 4;
  iStack_a8 = param_1 % 0x10;
  if (param_2 == 2) {
    uStack_a4 = 2;
    iStack_94 = param_3;
  }
  else if (param_2 == 1) {
    uStack_a4 = 1;
    iStack_a0 = param_3;
  }
  else if (param_2 == 0) {
    uStack_a4 = 0;
    iStack_98 = param_3 + 2;
  }
  FUN_680d4440(&DAT_82e009d0);
  cVar1 = FUN_68140ed0(0x80b499ec,&iStack_ac);
  prm_set(&DAT_82e009d0,0xa2,0,0);
  prm_set(&DAT_82e009d0,0xa2,iStack_90,iStack_90 != 0);
  uVar2 = 1;
  if (iStack_90 != 0) {
    uVar2 = 2;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_8c,uVar2);
  uVar2 = 2;
  if (iStack_90 != 0) {
    uVar2 = 3;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_88,uVar2);
  uVar2 = 3;
  if (iStack_90 != 0) {
    uVar2 = 4;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_84,uVar2);
  uVar2 = 4;
  if (iStack_90 != 0) {
    uVar2 = 5;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_80,uVar2);
  uVar2 = 5;
  if (iStack_90 != 0) {
    uVar2 = 6;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_7c,uVar2);
  uVar2 = 6;
  if (iStack_90 != 0) {
    uVar2 = 7;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_78,uVar2);
  uVar2 = 7;
  if (iStack_90 != 0) {
    uVar2 = 8;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_74,uVar2);
  uVar2 = 8;
  if (iStack_90 != 0) {
    uVar2 = 9;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_70,uVar2);
  uVar2 = 9;
  if (iStack_90 != 0) {
    uVar2 = 10;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_6c,uVar2);
  uVar2 = 10;
  if (iStack_90 != 0) {
    uVar2 = 0xb;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_68,uVar2);
  uVar2 = 0xb;
  if (iStack_90 != 0) {
    uVar2 = 0xc;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_64,uVar2);
  uVar2 = 0xc;
  if (iStack_90 != 0) {
    uVar2 = 0xd;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_60,uVar2);
  uVar2 = 0xd;
  if (iStack_90 != 0) {
    uVar2 = 0xe;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_5c,uVar2);
  uVar2 = 0xe;
  if (iStack_90 != 0) {
    uVar2 = 0xf;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_58,uVar2);
  uVar2 = 0xf;
  if (iStack_90 != 0) {
    uVar2 = 0x10;
  }
  prm_set(&DAT_82e009d0,0xa2,uStack_54,uVar2);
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

