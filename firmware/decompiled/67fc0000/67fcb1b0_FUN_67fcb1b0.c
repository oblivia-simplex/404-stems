// FUN_67fcb1b0 @ 0x67fcb1b0 (252 bytes)

byte FUN_67fcb1b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  undefined1 auStack_120 [256];
  
  uVar5 = 0;
  bVar6 = 0;
  do {
    thunk_EXT_FUN_0000f89e(auStack_120,0xff);
    iVar1 = FUN_67fcdcd0(uVar5,auStack_120);
    if ((iVar1 == 1) && (iVar1 = FUN_67fddb60(auStack_120), -1 < iVar1)) {
      thunk_FUN_680a4698();
      thunk_EXT_FUN_0000408c(5);
      FUN_6805ce18(uVar5);
      thunk_EXT_FUN_0000408c(5);
      iVar2 = FUN_67fcc508();
      iVar1 = (**(code **)(iVar2 + 200))(iVar2,uVar5);
      if (iVar1 == 1) {
        FUN_67fcbb30(0);
        iVar3 = FUN_67fcc568();
        (**(code **)(iVar3 + 0x20))();
        iVar1 = (**(code **)(iVar3 + 0x24))(iVar3,iVar2,uVar5 >> 4);
        if (iVar1 == 1) {
          iVar1 = (**(code **)(iVar3 + 0x28))(iVar3,iVar2);
        }
        (**(code **)(iVar3 + 0x30))(iVar3);
        (**(code **)(iVar2 + 0xcc))(iVar2);
        func_0x67fcc538(iVar3);
      }
      else {
        iVar1 = 1;
      }
      func_0x67fcc478(iVar2);
      thunk_EXT_FUN_0000f89e(auStack_120,0xff);
      iVar2 = FUN_67fcdcd0(uVar5,auStack_120);
      if (iVar2 == 1) {
        FUN_680a4798(auStack_120);
      }
      FUN_6805ce30(uVar5);
      uVar4 = FUN_680a8190(&DAT_82dffc88,0x31,0);
      bVar6 = bVar6 | uVar5 == uVar4;
    }
    else {
      iVar1 = 1;
    }
  } while ((uVar5 < 0x9f) && (uVar5 = uVar5 + 1, iVar1 == 1));
  return bVar6;
}

