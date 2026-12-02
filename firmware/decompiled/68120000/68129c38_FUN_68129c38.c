// FUN_68129c38 @ 0x68129c38 (88 bytes)

ulonglong FUN_68129c38(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar2 = param_2 - 1;
  if (uVar2 < 4) {
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    uVar1 = *(undefined4 *)(uVar2 * 4 + 0x68129c90);
    uVar4 = *(undefined4 *)(uVar2 * 4 + 0x68129ca0);
    uVar3 = *(undefined4 *)(uVar2 * 4 + 0x68129cb0);
  }
  else {
    uVar5 = 0;
    uVar1 = 0x2c;
    uVar4 = 0;
    uVar3 = 0;
  }
  FUN_6815c230(0x802499cc,uVar1);
  FUN_6815c240(0x802499cc,uVar5);
  FUN_680540b8(0x802499cc,uVar4,1);
  return CONCAT44(uVar3,0x80240000) | 0x99cc;
}

