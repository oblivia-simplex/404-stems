// FUN_68117680 @ 0x68117680 (234 bytes)

void FUN_68117680(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iStack_28;
  int iStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  iVar2 = 0;
  do {
    FUN_680a2b80(0x82e01144,0xb,0,(int)(short)iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xa0);
  FUN_680a2b80(0x82e01144,0xc,0,0);
  FUN_680a2b80(0x82e01144,0xc,0,1);
  FUN_680a2b80(0x82e01144,0xc,0,2);
  FUN_680a2b80(0x82e01144,0xc,0,3);
  FUN_680a2b80(0x82e01144,0xc,0,4);
  FUN_680a2b80(0x82e01144,0xc,0,5);
  FUN_680a2b80(0x82e01144,0xc,0,6);
  FUN_680a2b80(0x82e01144,0xc,0,7);
  FUN_680a2b80(0x82e01144,0xc,0,8);
  FUN_680a2b80(0x82e01144,0xc,0,9);
  FUN_680a2b80(0x82e01144,0xc,0,10);
  FUN_680a2b80(0x82e01144,0xc,0,0xb);
  FUN_680a2b80(0x82e01144,0xc,0,0xc);
  FUN_680a2b80(0x82e01144,0xc,0,0xd);
  FUN_680a2b80(0x82e01144,0xc,0,0xe);
  (**(code **)(iRam82e01144 + 0x1c))(0x82e01144,0xc,&iStack_24,&iStack_28,0xf);
  iVar2 = 0;
  if (iStack_28 < 0) {
    iVar2 = iStack_28;
  }
  if (iVar2 < iStack_24) {
    iVar2 = iStack_24;
  }
  uRam82e01327 = iVar2 != 0;
  uStack_20 = 2;
  uStack_1e = (**(code **)(iRam82e01144 + 100))(0x82e01144);
  uStack_1c = 0xc;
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

