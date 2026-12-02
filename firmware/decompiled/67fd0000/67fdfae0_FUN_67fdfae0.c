// FUN_67fdfae0 @ 0x67fdfae0 (306 bytes)

void FUN_67fdfae0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined2 local_14;
  
  if ((DAT_82e0e755 == '\x02') && (iVar1 = FUN_6809ef98(0x82e01144,0x36,0), iVar1 == 2)) {
    FUN_6809b1a8(0x82e0d660);
    post_cmd(0x18,0,0);
    FUN_680a6c90(&DAT_82dffc88,0x46,2,0);
    FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
    FUN_680a2af0();
    iVar1 = FUN_6809a508();
    if (iVar1 != -1) {
      iVar1 = FUN_6809a4f0();
      if (iVar1 != -1) {
        uVar2 = FUN_6809a4f0();
        prm_set(&DAT_82e009d0,0,uVar2,0xffffffff);
        uVar2 = FUN_6809a508();
        prm_set(&DAT_82e009d0,1,uVar2,0xffffffff);
      }
    }
    FUN_680a2b80(0x82e01144,0x36,0,0);
    uVar2 = prm_get(&DAT_82e009d0,0xde,0xffffffff);
    FUN_680a6c40(4,uVar2);
    prm_set(&DAT_82e009d0,0xdd,0,0xffffffff);
    local_18 = 0x320000;
    local_14 = 0xffff;
    FUN_6809ef28(0x82e02518,&local_18,1);
    FUN_680a6c90(&DAT_82dffc88,0x77,0,0);
    FUN_6809e748(0x82dfd314,0x53,0);
    thunk_EXT_FUN_0000408c(300);
    FUN_680a0058(1);
  }
  return;
}

