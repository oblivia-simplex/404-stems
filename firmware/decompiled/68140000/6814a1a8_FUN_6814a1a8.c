// FUN_6814a1a8 @ 0x6814a1a8 (178 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6814a1a8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined1 auStack_28 [4];
  int local_24;
  
  thunk_EXT_FUN_00003ffa(auStack_28);
  iVar1 = FUN_680a4708(param_2,0x80c47100,param_3);
  thunk_EXT_FUN_00003ffa(auStack_30);
  thunk_EXT_FUN_0000e668(s_Read_read_op_size__d____time__lu_6814a25c,param_3,local_2c - local_24);
  if (0 < iVar1) {
    thunk_EXT_FUN_00003ffa(0x80592158);
    iVar4 = -0x7f3b8f00;
    do {
      iVar3 = iVar1;
      if (0x4fff < iVar1) {
        iVar3 = 0x5000;
      }
      FUN_6813fe70(param_1,param_2,iVar4,iVar3,iVar1 < 0x5001,0);
      iVar1 = iVar1 - iVar3;
      iVar4 = iVar4 + iVar3;
      thunk_EXT_FUN_0000408c(1);
    } while (0 < iVar1);
    thunk_EXT_FUN_00003ffa(&DAT_80592160);
    _DAT_80592150 = _DAT_80592160;
    _DAT_80592154 = _DAT_80592164;
    return;
  }
  uVar2 = thunk_FUN_67ffa50c();
  FUN_6805a550(param_1,iVar1,uVar2);
  return;
}

