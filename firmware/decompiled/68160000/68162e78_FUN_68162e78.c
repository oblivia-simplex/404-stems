// FUN_68162e78 @ 0x68162e78 (80 bytes)

void FUN_68162e78(uint *param_1,undefined1 *param_2)

{
  uint uVar1;
  bool bVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_24 = 0;
  puStack_1c = auStack_14;
  uStack_18 = 1;
  uStack_20 = 0x1080200;
  FUN_680a8780(param_1,&uStack_24);
  *param_2 = auStack_14[0];
  *param_1 = *param_1 | 1;
  while( true ) {
    if ((*param_1 & 1) == 0) {
      return;
    }
    bVar2 = (*param_1 & 1) == 0;
    uVar1 = 0;
    if (!bVar2) {
      uVar1 = *param_1;
    }
    if (bVar2 || (uVar1 & 1) == 0) break;
    if ((*param_1 & 1) == 0) {
      return;
    }
  }
  return;
}

