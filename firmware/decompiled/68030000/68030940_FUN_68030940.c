// FUN_68030940 @ 0x68030940 (516 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68030940(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_28 [16];
  
  uVar7 = *(uint *)(param_1 + 4);
  if ((int)uVar7 < 0) goto LAB_68030a16;
  if (*(char *)(param_1 + 8) == '\0') {
    iVar2 = iRam80591a08 + -1;
    bVar1 = iRam80591a08 < 1;
    iRam80591a08 = iVar2;
    if (iVar2 == 0 || bVar1) {
      iRam80591a08 = 100;
      _DAT_80591a0c = _DAT_80591a0c + 1;
    }
    if (uVar7 == 8) {
      if ((cRam82e4e974 != '\0') ||
         ((uRam82e4e968 < 0x14 && ((1 << (uRam82e4e968 & 0xff) & 0xb0000U) != 0))))
      goto LAB_68030afa;
    }
    else if (uVar7 == 0x37) {
      if (cRam82e4e974 != '\0') goto LAB_68030afa;
    }
    else if ((uVar7 == 0x55) && ((cRam82e4e974 != '\0' || (uRam82e4e968 - 0x10 < 3)))) {
LAB_68030afa:
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
      *(undefined1 *)(param_1 + 9) = 0;
      *(undefined1 *)(param_1 + 0xb8) = 0;
      if (*(int *)(param_1 + 0x184) != 0) {
        FUN_680a8768();
        *(undefined4 *)(param_1 + 0x184) = 0;
      }
      if (_DAT_80591a10 != (int *)0x0) {
        (**(code **)(*_DAT_80591a10 + 4))();
        _DAT_80591a10 = (int *)0x0;
      }
      if (_DAT_80591a14 != 0) {
        FUN_6809e3e0();
        thunk_FUN_680a8768();
        _DAT_80591a14 = 0;
      }
      goto LAB_68030b34;
    }
    if (_DAT_80591a14 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_680561d8(param_1 + 0xbc);
      uVar5 = FUN_680561d8(param_1 + 0x120,_DAT_80591a14);
      uVar6 = uVar6 | uVar5;
    }
  }
  else {
    *(undefined1 *)(param_1 + 8) = 0;
    uVar6 = 1;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar2 = FUN_67fe5e08(&DAT_82e46610);
    uVar3 = FUN_680869a0(&DAT_82e46610);
    if ((0 < iVar2) &&
       ((iVar4 = thunk_EXT_FUN_0000f948(param_1 + 0x2c,uVar3), iVar4 != 0 ||
        (*(int *)(param_1 + 0x18) != iVar2)))) {
      *(int *)(param_1 + 0x18) = iVar2;
      FUN_68030ef8(param_1);
      uVar6 = 1;
    }
  }
  if (-2 < *(int *)(param_1 + 0x20)) {
    FUN_680311f0(param_1);
  }
  if (uVar6 == 0) {
    iVar2 = *(int *)(param_1 + 0xc);
    iVar4 = iVar2 + -1;
    *(int *)(param_1 + 0xc) = iVar4;
    if (iVar4 == 0 || iVar2 < 1) {
      *(undefined4 *)(param_1 + 0xc) = 8;
      *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) ^ 1;
      goto LAB_680309bc;
    }
  }
  else {
LAB_680309bc:
    if (_DAT_80591a10 != (int *)0x0) {
      FUN_6809e710(auStack_28,0,0);
      FUN_6809e730(auStack_28,0x80,0x40);
      FUN_68096f68(_DAT_80591b40,_DAT_80591a10 + 1,0,0,auStack_28,0);
      if (*(char *)(param_1 + 0x15) != '\0') {
        FUN_68030888(param_1);
      }
    }
  }
  *(undefined1 *)(param_1 + 9) = 1;
  if ((*(int *)(param_1 + 0xb0) == 0) ||
     (iVar2 = *(int *)(param_1 + 0xb0) + -1, *(int *)(param_1 + 0xb0) = iVar2, iVar2 != 0)) {
LAB_68030a16:
    return ~uVar7 >> 0x1f;
  }
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  if (*(int *)(param_1 + 0x184) != 0) {
    FUN_680a8768();
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  if (_DAT_80591a10 != (int *)0x0) {
    (**(code **)(*_DAT_80591a10 + 4))();
    _DAT_80591a10 = (int *)0x0;
  }
  if (_DAT_80591a14 != 0) {
    FUN_6809e3e0();
    thunk_FUN_680a8768();
    _DAT_80591a14 = 0;
  }
LAB_68030b34:
  FUN_680a34b8();
  return ~uVar7 >> 0x1f;
}

