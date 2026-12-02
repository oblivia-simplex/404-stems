// FUN_6814a280 @ 0x6814a280 (210 bytes)

void FUN_6814a280(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint uVar6;
  
  iVar2 = FUN_680a8728(0x214);
  if (iVar2 == 0) {
    FUN_6805a550(param_1,0xfffffff4,0xfffffff4);
    FUN_6805a550(param_1,0xfffffff4,0xfffffff4);
    return;
  }
  iVar3 = FUN_6809a398(param_2,iVar2);
  if (iVar3 != 1) {
    uVar4 = thunk_FUN_67ffa50c();
    FUN_6805a550(param_1,0xffffffff,uVar4);
    FUN_680a8768(iVar2);
    return;
  }
  iVar3 = *(int *)(iVar2 + 0x210);
  uVar5 = 4;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (-1 < iVar3 << 0x1b) {
    uVar5 = 8;
  }
  *(undefined1 *)(param_1 + 0x19) = uVar5;
  bVar1 = thunk_EXT_FUN_0000f562(iVar2);
  uVar6 = (uint)bVar1;
  *(byte *)(param_1 + 0x18) = bVar1;
  iVar3 = iVar2;
  if (uVar6 == 0) {
    bVar1 = thunk_EXT_FUN_0000f562(iVar2 + 0x200);
    *(byte *)(param_1 + 0x18) = bVar1;
    uVar6 = (uint)bVar1;
    iVar3 = iVar2 + 0x200;
  }
  thunk_EXT_FUN_0000f64e(param_1 + 0x1a,iVar3,uVar6 + 1);
  FUN_6813fe70(param_1,param_2,param_1 + 0x14,bVar1 + 7,1,0);
  FUN_680a8768(iVar2);
  return;
}

