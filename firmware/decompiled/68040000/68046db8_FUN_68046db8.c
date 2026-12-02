// FUN_68046db8 @ 0x68046db8 (156 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68046db8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (DAT_8059235c != '\0') {
    (**(code **)(*(int *)(param_1 + 0x1a6c) + 8))((int *)(param_1 + 0x1a6c),0);
  }
  uVar1 = *(uint *)(param_1 + 0x1a94);
  uVar3 = (uint)DAT_82e0b81d;
  if (uVar1 != uVar3) {
    if (((uVar3 < 5) && (4 < (int)uVar1)) || ((4 < uVar3 && ((int)uVar1 < 5)))) {
      FUN_68087078();
    }
    else {
      FUN_68091d58();
    }
  }
  *(uint *)(param_1 + 0x1a94) = uVar3;
  uVar1 = FUN_6809f928();
  if (uVar1 != DAT_8059235d) {
    DAT_8059235d = (byte)uVar1;
    FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a8c));
    uVar1 = (uint)DAT_8059235d;
  }
  if (((uVar1 != 0) && (DAT_82e0b81d == 0)) && (_DAT_82e0b928 < 1)) {
    uVar2 = FUN_6809b920();
    FUN_68010b10();
    FUN_68087fa8();
    FUN_680a2b80(0x82e01144,0x8a,uVar2,0);
    return;
  }
  return;
}

