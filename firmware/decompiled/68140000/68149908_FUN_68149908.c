// FUN_68149908 @ 0x68149908 (232 bytes)

void FUN_68149908(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar2 = FUN_680a8728(0x214);
  if (iVar2 == 0) {
    FUN_6805a550(param_1,0xfffffff4,0xfffffff4);
    FUN_6805a550(param_1,0xfffffff4,0xfffffff4);
    return;
  }
  iVar3 = thunk_FUN_67ffa5f4(param_2,param_3);
  if ((iVar3 == 0) && (iVar3 = FUN_6809a398(param_2,iVar2), iVar3 == 1)) {
    iVar3 = *(int *)(iVar2 + 0x210);
    uVar4 = 4;
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (-1 < iVar3 << 0x1b) {
      uVar4 = 8;
    }
    *(undefined1 *)(param_1 + 0x19) = uVar4;
    bVar1 = thunk_EXT_FUN_0000f562(iVar2);
    uVar5 = (uint)bVar1;
    *(byte *)(param_1 + 0x18) = bVar1;
    iVar3 = iVar2;
    if (uVar5 == 0) {
      bVar1 = thunk_EXT_FUN_0000f562(iVar2 + 0x200);
      *(byte *)(param_1 + 0x18) = bVar1;
      uVar5 = (uint)bVar1;
      iVar3 = iVar2 + 0x200;
    }
    thunk_EXT_FUN_0000f64e(param_1 + 0x1a,iVar3,uVar5 + 1);
    FUN_6813fe70(param_1,0,param_1 + 0x14,bVar1 + 7,1,0);
    uVar6 = 0;
    uVar7 = 0;
  }
  else {
    uVar7 = thunk_FUN_67ffa50c();
    FUN_6805a550(param_1,0xffffffff,uVar7);
    uVar7 = thunk_FUN_67ffa50c();
    uVar6 = 0xffffffff;
  }
  FUN_6805a550(param_1,uVar6,uVar7);
  FUN_680a8768(iVar2);
  return;
}

