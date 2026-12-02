// FUN_68139bb8 @ 0x68139bb8 (78 bytes)

void FUN_68139bb8(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uStack_28;
  uint uStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  if (param_2 != 0x13) {
    return;
  }
  iVar2 = prm_get(&DAT_82e009d0,0x6a,(int)*(short *)(param_1 + 0x1a8c));
  if ((iVar2 != 0) && (*(byte *)(param_1 + 0x1a63) != 0)) {
    return;
  }
  FUN_68087220();
  FUN_68093690(*(undefined4 *)(param_1 + 0x1a8c),0,1);
  uVar3 = (uint)*(byte *)(param_1 + 0x1a63);
  (**(code **)(iRam82e01144 + 0x1c))(0x82e01144,0x18,&uStack_24,&uStack_28,0);
  if ((int)uStack_28 < (int)uVar3) {
    uVar3 = uStack_28;
  }
  uRam82e015e4 = uVar3;
  if ((int)uVar3 < (int)uStack_24) {
    uRam82e015e4 = uStack_24;
  }
  uStack_20 = 2;
  uStack_1e = (**(code **)(iRam82e01144 + 100))(0x82e01144);
  uStack_1c = 0x18;
  iVar2 = FUN_680a6c30(0x82e01148);
  if (0 < iVar2) {
    iVar4 = 0;
    do {
      puVar1 = (undefined4 *)FUN_680a6bf8(0x82e01148,(int)(short)iVar4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(puVar1,&uStack_20);
      }
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
  }
  return;
}

