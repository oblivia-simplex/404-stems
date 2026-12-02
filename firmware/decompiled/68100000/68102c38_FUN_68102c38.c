// FUN_68102c38 @ 0x68102c38 (42 bytes)

void FUN_68102c38(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iStack_28;
  int iStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  FUN_680a2b80(0x82e01144,0xe,0xffffffff,0);
  (**(code **)(iRam82e01144 + 0x1c))(0x82e01144,0xf,&iStack_24,&iStack_28,0);
  iRam82e01330 = -1;
  if (iStack_28 < -1) {
    iRam82e01330 = iStack_28;
  }
  if (iRam82e01330 < iStack_24) {
    iRam82e01330 = iStack_24;
  }
  uStack_20 = 2;
  uStack_1e = (**(code **)(iRam82e01144 + 100))(0x82e01144);
  uStack_1c = 0xf;
  iVar1 = FUN_680a6c30(0x82e01148);
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)FUN_680a6bf8(0x82e01148,(int)(short)iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,&uStack_20);
      }
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
  }
  return;
}

