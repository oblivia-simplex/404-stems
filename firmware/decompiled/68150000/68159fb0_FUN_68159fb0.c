// FUN_68159fb0 @ 0x68159fb0 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_68159fb0(int param_1,undefined1 param_2,undefined2 param_3,undefined1 param_4,undefined4 param_5
            ,undefined1 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *(undefined2 *)(param_1 + 0x18) = param_3;
  *(undefined1 *)(param_1 + 0x1a) = param_4;
  *(undefined1 *)(param_1 + 0x1b) = param_6;
  *(undefined4 *)(param_1 + 0x1c) = param_5;
  *(undefined4 *)(param_1 + 0x20) = param_7;
  *(undefined1 *)(param_1 + 0x24) = param_2;
  thunk_EXT_FUN_000047f0();
  iVar2 = _DAT_80591640 + 1;
  if (0x7e < _DAT_80591640) {
    iVar2 = 0;
  }
  if (iVar2 == _DAT_8059163c) {
    iVar2 = 0;
    _DAT_8059163c = 0;
  }
  else {
    iVar1 = _DAT_80591640 * 0x10;
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
    uVar5 = *(undefined4 *)(param_1 + 0x20);
    uVar3 = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(_DAT_80591640 * 0x10 + -0x7fa084f4) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + -0x7fa084f0) = uVar4;
    *(undefined4 *)(iVar1 + -0x7fa084ec) = uVar5;
    *(undefined4 *)(iVar1 + -0x7fa084e8) = uVar3;
  }
  _DAT_80591640 = iVar2;
  thunk_EXT_FUN_00004814();
  func_0x68011f50();
  return 1;
}

