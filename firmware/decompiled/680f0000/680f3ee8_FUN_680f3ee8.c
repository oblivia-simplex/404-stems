// FUN_680f3ee8 @ 0x680f3ee8 (98 bytes)

void FUN_680f3ee8(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iStack_28;
  int iStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  iVar2 = FUN_6809ef98(0x82e01144,0x11,0);
  if (((iVar2 != 6) && (iVar2 = FUN_6809ef98(0x82e01144,0x11,0), iVar2 != 100)) &&
     (iVar2 = FUN_6809ef98(0x82e01144,0x11,0), iVar2 != 0x65)) {
    FUN_680a2af0();
  }
  FUN_6807ff90();
  iVar2 = FUN_680a6c50();
  (**(code **)(iRam82e01144 + 0x1c))(0x82e01144,0x5c,&iStack_24,&iStack_28,0);
  if (iStack_28 < iVar2) {
    iVar2 = iStack_28;
  }
  iRam82e015d0 = iVar2;
  if (iVar2 < iStack_24) {
    iRam82e015d0 = iStack_24;
  }
  uStack_20 = 2;
  uStack_1e = (**(code **)(iRam82e01144 + 100))(0x82e01144);
  uStack_1c = 0x5c;
  iVar2 = FUN_680a6c30(0x82e01148);
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      puVar1 = (undefined4 *)FUN_680a6bf8(0x82e01148,(int)(short)iVar3);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(puVar1,&uStack_20);
      }
      iVar3 = iVar3 + 1;
    } while (iVar2 != iVar3);
  }
  return;
}

