// FUN_681144c0 @ 0x681144c0 (240 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681144c0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puStack_38;
  undefined1 auStack_34 [32];
  undefined1 uStack_14;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,0,0x80,9);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0xe);
                    /* "SDCARD:" */
  puStack_38 = auStack_34;
  auStack_34[0] = 0;
  uStack_14 = 0;
  FUN_6809aee8(&puStack_38,0,_DAT_80217774,s_SDCARD__681145b4,7);
  iVar1 = FUN_6807ff48(*(undefined4 *)(param_1 + 0x84),uRam80591b6c);
  uVar3 = uRam80591b6c;
  iVar2 = thunk_EXT_FUN_0000f418(uRam80591b6c,0x2f);
  if (iVar1 < 0x50) {
    if (iVar2 != 0) {
      uVar3 = thunk_EXT_FUN_0000f562(iVar2);
      uVar4 = thunk_EXT_FUN_0000f562(puStack_38);
      FUN_6809aee8(&puStack_38,uVar4,0,iVar2,uVar3);
    }
  }
  else {
    iVar1 = thunk_EXT_FUN_0000f54c(uVar3,0x2f);
    uVar3 = thunk_EXT_FUN_0000f562(puStack_38);
    FUN_6809aee8(&puStack_38,uVar3,0,0x681145bc,2);
    if (iVar1 != 0) {
      uVar3 = thunk_EXT_FUN_0000f562(iVar1);
      uVar4 = thunk_EXT_FUN_0000f562(puStack_38);
      FUN_6809aee8(&puStack_38,uVar4,0,iVar1,uVar3);
    }
  }
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),5,0,puStack_38);
  FUN_68099550(&puStack_38);
  return;
}

