// FUN_68130a50 @ 0x68130a50 (210 bytes)

void FUN_68130a50(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_68 [64];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = 0x2c;
  uStack_28 = 0x51;
  uStack_20 = 0x81;
  uStack_1c = 0x33;
  FUN_6809dad8(param_2,0,0xffffff);
  FUN_6809db98(param_2,0x1d);
  FUN_68094040(param_2,&uStack_28);
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x4a,0);
  if (iVar1 == 1) {
    FUN_6809dad8(param_2,0xffffff,0);
    FUN_68094040(param_2,&uStack_28);
    return;
  }
  uVar3 = 0x39;
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x39,0);
  if (iVar1 == 1) {
    uVar3 = 0x3a;
  }
  else {
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x39,0);
    if (iVar1 == 2) {
      uVar3 = 0x3c;
    }
  }
  uVar2 = FUN_680a8190(&DAT_82dffc88,uVar3,0);
  FUN_6808c770(&DAT_82dffc88,auStack_68,uVar3,uVar2,0);
  FUN_6809dba0(param_2,(int)(short)((short)uStack_28 + 2),0x2e,auStack_68);
  return;
}

