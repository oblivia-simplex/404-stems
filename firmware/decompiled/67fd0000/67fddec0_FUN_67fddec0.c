// FUN_67fddec0 @ 0x67fddec0 (268 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fddec0(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_6809f968();
  if (_DAT_805917e4 != _DAT_805917e0) {
    iVar2 = _DAT_805917e4;
    if (*param_1 == -0x5b) {
      do {
        if (((*(char *)(iVar2 * 0x10 + -0x7f4b36dc) == -0x5b) &&
            (iVar3 = iVar2 * 0x10, *(short *)(param_1 + 2) == *(short *)(iVar3 + -0x7f4b36da))) &&
           (*(int *)(param_1 + 4) == *(int *)(iVar3 + -0x7f4b36d8))) goto LAB_67fddf5a;
        iVar3 = iVar2 + 1;
        if (0xffe < iVar2) {
          iVar3 = 0;
        }
        iVar2 = iVar3;
      } while (iVar3 != _DAT_805917e0);
    }
    else if (*param_1 == -0x56) {
      do {
        if (((*(char *)(iVar2 * 0x10 + -0x7f4b36dc) == -0x56) &&
            (iVar3 = iVar2 * 0x10, *(short *)(param_1 + 2) == *(short *)(iVar3 + -0x7f4b36da))) &&
           (*(int *)(param_1 + 4) == *(int *)(iVar3 + -0x7f4b36d8))) goto LAB_67fddf5a;
        iVar3 = iVar2 + 1;
        if (0xffe < iVar2) {
          iVar3 = 0;
        }
        iVar2 = iVar3;
      } while (iVar3 != _DAT_805917e0);
    }
  }
  FUN_6809f970();
  FUN_6809f968();
  iVar2 = _DAT_805917e0 + 1;
  if (0xffe < _DAT_805917e0) {
    iVar2 = 0;
  }
  if (iVar2 == _DAT_805917e4) {
    _DAT_805917e0 = 0;
    _DAT_805917e4 = 0;
    FUN_6809f970();
    FUN_67fddeb8();
  }
  else {
    iVar3 = _DAT_805917e0 * 0x10;
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(_DAT_805917e0 * 0x10 + -0x7f4b36dc) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar3 + -0x7f4b36d8) = uVar5;
    *(undefined4 *)(iVar3 + -0x7f4b36d4) = uVar4;
    *(undefined4 *)(iVar3 + -0x7f4b36d0) = uVar1;
    _DAT_805917e0 = iVar2;
    FUN_6809f970();
  }
LAB_680569c0:
  (*(code *)&LAB_0001ba80)(&DAT_202acd00,0x20);
  return;
LAB_67fddf5a:
  uVar1 = *(undefined4 *)param_1;
  uVar4 = *(undefined4 *)(param_1 + 4);
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar3 + -0x7f4b36dc) = uVar1;
  *(undefined4 *)(iVar3 + -0x7f4b36d8) = uVar4;
  *(undefined4 *)(iVar3 + -0x7f4b36d4) = uVar5;
  *(undefined4 *)(iVar3 + -0x7f4b36d0) = uVar6;
  FUN_6809f970(uVar1,uVar4,iVar3 + -0x7f4b36cc);
  goto LAB_680569c0;
}

