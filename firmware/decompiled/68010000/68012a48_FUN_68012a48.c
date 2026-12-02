// FUN_68012a48 @ 0x68012a48 (232 bytes)

undefined4 FUN_68012a48(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_30 = prm_get(&DAT_82e009d0,0,0xffffffff);
  uStack_2c = prm_get(&DAT_82e009d0,1,0xffffffff);
  uStack_28 = prm_get(&DAT_82e009d0,0xad,0xffffffff);
  iStack_24 = prm_get(&DAT_82e009d0,0xae,0xffffffff);
  iStack_24 = iStack_24 * 100;
  iStack_20 = prm_get(&DAT_82e009d0,0xb0,0xffffffff);
  iStack_20 = iStack_20 * 100;
  iStack_1c = prm_get(&DAT_82e009d0,0xaf,0xffffffff);
  iStack_1c = iStack_1c * 10;
  uStack_18 = prm_get(&DAT_82e009d0,0xb2,0xffffffff);
  uStack_14 = prm_get(&DAT_82e009d0,0xb1,0xffffffff);
  FUN_680c2ac8(0x82e487f8,&uStack_30);
  if (iRam82e48804 < 2) {
    FUN_680c1920(0x82e487f8,&uStack_30);
    FUN_680958d8(&DAT_82e46610);
    return 0xffffff89;
  }
  iVar1 = FUN_680c2208(0x82e487f8,&uStack_30);
  FUN_680958d8(&DAT_82e46610);
  uVar2 = 0;
  if (iVar1 != 1) {
    uVar2 = 0xffffff89;
  }
  return uVar2;
}

