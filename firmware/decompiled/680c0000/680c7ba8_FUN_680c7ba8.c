// FUN_680c7ba8 @ 0x680c7ba8 (146 bytes)

void FUN_680c7ba8(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar5 = *(int *)(param_1 + 0x34);
  if (*(short *)(iVar5 + 0xa6) < 3) {
    iVar2 = FUN_680854f8(4);
    FUN_68094240(iVar5,iVar2 + 0x100000f);
  }
  else {
    uVar3 = FUN_680854f8(0x100);
    uVar4 = FUN_680854f8(0x100);
    bVar1 = FUN_680854f8(0x100);
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),
                 ((uVar3 & 0xff) << 0x10 | (uVar4 & 0xff) << 8) + (uint)bVar1);
  }
  uStack_28 = FUN_680854f8(0x80);
  uStack_24 = FUN_680854f8(0x40);
  uStack_20 = FUN_680854f8(0x80);
  uStack_1c = FUN_680854f8(0x40);
  uStack_18 = FUN_680854f8(0x80);
  uStack_14 = FUN_680854f8(0x40);
  FUN_68084918(*(undefined4 *)(param_1 + 0x34),&uStack_28);
  return;
}

