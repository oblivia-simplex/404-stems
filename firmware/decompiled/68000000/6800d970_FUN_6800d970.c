// FUN_6800d970 @ 0x6800d970 (648 bytes)

undefined4 FUN_6800d970(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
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
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar2 = prm_get(&DAT_82e009d0,0,0xffffffff);
  iStack_b0 = iVar2;
  iVar3 = prm_get(&DAT_82e009d0,1,0xffffffff);
  iStack_ac = iVar3;
  uStack_a8 = prm_get(&DAT_82e009d0,0x9d,0xffffffff);
  uStack_a4 = prm_get(&DAT_82e009d0,0x9f,0xffffffff);
  uStack_9c = prm_get(&DAT_82e009d0,0x9e,0xffffffff);
  uStack_a0 = prm_get(&DAT_82e009d0,0xa1,0xffffffff);
  uStack_98 = prm_get(&DAT_82e009d0,0xa0,0xffffffff);
  uStack_94 = prm_get(&DAT_82e009d0,0xa2,0);
  uStack_54 = prm_get(&DAT_82e009d0,0xa6,0);
  uStack_90 = prm_get(&DAT_82e009d0,0xa2,1);
  uStack_50 = prm_get(&DAT_82e009d0,0xa6,1);
  uStack_8c = prm_get(&DAT_82e009d0,0xa2,2);
  uStack_4c = prm_get(&DAT_82e009d0,0xa6,2);
  uStack_88 = prm_get(&DAT_82e009d0,0xa2,3);
  uStack_48 = prm_get(&DAT_82e009d0,0xa6,3);
  uStack_84 = prm_get(&DAT_82e009d0,0xa2,4);
  uStack_44 = prm_get(&DAT_82e009d0,0xa6,4);
  uStack_80 = prm_get(&DAT_82e009d0,0xa2,5);
  uStack_40 = prm_get(&DAT_82e009d0,0xa6,5);
  uStack_7c = prm_get(&DAT_82e009d0,0xa2,6);
  uStack_3c = prm_get(&DAT_82e009d0,0xa6,6);
  uStack_78 = prm_get(&DAT_82e009d0,0xa2,7);
  uStack_38 = prm_get(&DAT_82e009d0,0xa6,7);
  uStack_74 = prm_get(&DAT_82e009d0,0xa2,8);
  uStack_34 = prm_get(&DAT_82e009d0,0xa6,8);
  uStack_70 = prm_get(&DAT_82e009d0,0xa2,9);
  uStack_30 = prm_get(&DAT_82e009d0,0xa6,9);
  uStack_6c = prm_get(&DAT_82e009d0,0xa2,10);
  uStack_2c = prm_get(&DAT_82e009d0,0xa6,10);
  uStack_68 = prm_get(&DAT_82e009d0,0xa2,0xb);
  uStack_28 = prm_get(&DAT_82e009d0,0xa6,0xb);
  uStack_64 = prm_get(&DAT_82e009d0,0xa2,0xc);
  uStack_24 = prm_get(&DAT_82e009d0,0xa6,0xc);
  uStack_60 = prm_get(&DAT_82e009d0,0xa2,0xd);
  uStack_20 = prm_get(&DAT_82e009d0,0xa6,0xd);
  uStack_5c = prm_get(&DAT_82e009d0,0xa2,0xe);
  uStack_1c = prm_get(&DAT_82e009d0,0xa6,0xe);
  uStack_58 = prm_get(&DAT_82e009d0,0xa2,0xf);
  uStack_18 = prm_get(&DAT_82e009d0,0xa6,0xf);
  FUN_680946f8(&DAT_82e46610);
  if (-1 < (int)uStack_54) {
    prm_set(&DAT_82e009d0,0,uStack_54 >> 4,0xffffffff);
  }
  iVar2 = FUN_680741c0(&DAT_80591800,iVar3 + iVar2 * 0x10,0xa0,0,0);
  if (iVar2 < 0) {
    return 0xffffff82;
  }
  iStack_b0 = 10;
  iStack_ac = 0;
  cVar1 = chop_exe(0x80b499ec,&iStack_b0);
  uVar4 = 0xffffff82;
  switch((int)cVar1) {
  case -0x7f:
    uVar4 = 0xffffff80;
    break;
  case -0x7e:
  case -0x7c:
  case -0x75:
  case -0x74:
  case -0x73:
  case -0x72:
    break;
  case -0x7d:
    uVar4 = 0xffffff83;
    break;
  case -0x7b:
    uVar4 = 0xffffff85;
    break;
  case -0x7a:
    uVar4 = 0xffffff86;
    break;
  case -0x79:
    uVar4 = 0xffffff81;
    break;
  case -0x78:
    uVar4 = 0xffffff8a;
    break;
  case -0x77:
  case -0x76:
    uVar4 = 0xffffff89;
    break;
  case -0x71:
    uVar4 = 0xffffff92;
    break;
  case -0x70:
    uVar4 = 0xffffff93;
    break;
  default:
    if (cVar1 == 0) {
      uVar4 = 0;
    }
  }
  FUN_680963a0(&DAT_80591800,0xa0);
  FUN_68093f58(0xa0);
  return uVar4;
}

