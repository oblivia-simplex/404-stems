// FUN_681452d0 @ 0x681452d0 (146 bytes)

void FUN_681452d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uRam833b8604 = (uint)*(byte *)(param_1 + 0x39);
  if ((uRam833b8604 | 2) != 3) {
    return;
  }
  iVar1 = FUN_6809b198(0x82e0ebbc,1);
  if (iVar1 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_6809b198(0x82e0ebbc,0);
    uVar2 = FUN_6809be80(uVar2,iVar1);
  }
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  *(undefined1 *)(param_1 + 0x39) = 2;
  *(undefined4 *)(param_1 + 0x25c) = 0;
  FUN_6805c5b0();
  if (-1 < *(int *)(param_1 + 0x48)) {
    (**(code **)(**(int **)(param_1 + 0x254) + 0x5c))();
    FUN_680a47c8();
    *(undefined1 *)(param_1 + 0x24e) = 2;
    FUN_680a47b8();
  }
  func_0x68020c28();
  (*(code *)0x3ffb)(0x82e0d724);
  return;
}

