// FUN_680c9048 @ 0x680c9048 (78 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c9048(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_28;
  int iStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  FUN_68094880(param_1,1);
  _DAT_802496f0 = 0xffff;
  FUN_680c8f70(param_1);
  iVar4 = FUN_6809ef98(0x82e01144,0x25,0);
  *(bool *)(param_1 + 0x1a70) = iVar4 != 0;
  (**(code **)(iRam82e01144 + 0x1c))(0x82e01144,0x25,&iStack_24,&iStack_28,0);
  iVar4 = 1;
  if (iStack_28 < 1) {
    iVar4 = iStack_28;
  }
  if (iVar4 < iStack_24) {
    iVar4 = iStack_24;
  }
  iVar2 = prm_get(&DAT_82e009d0,0xf8,0xa0);
  if (iVar2 == 0) {
    if (iRam82e011a0 == iVar4) goto LAB_680a2d3e;
    if (iVar4 != 0) {
      iRam82e011a0 = iVar4;
      uVar3 = FUN_6809fad0(0x82dfeed0,0x22,0xffffffff);
      FUN_67fdfc88(0x80591aac,uVar3);
      goto LAB_680a2d3e;
    }
  }
  iRam82e011a0 = iVar4;
  FUN_67fdfc88(0x80591aac,0);
LAB_680a2d3e:
  uStack_20 = 2;
  uStack_1e = (**(code **)(iRam82e01144 + 100))(0x82e01144);
  uStack_1c = 0x25;
  iVar4 = FUN_680a6c30(0x82e01148);
  if (0 < iVar4) {
    iVar2 = 0;
    do {
      puVar1 = (undefined4 *)FUN_680a6bf8(0x82e01148,(int)(short)iVar2);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(puVar1,&uStack_20);
      }
      iVar2 = iVar2 + 1;
    } while (iVar4 != iVar2);
  }
  return;
}

