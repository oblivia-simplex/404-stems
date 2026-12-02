// FUN_68084180 @ 0x68084180 (108 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68084180(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0xffff;
  while( true ) {
    thunk_FUN_680a47c8();
    iVar1 = _DAT_80591dd0 + 1;
    if (0x1fe < _DAT_80591dd0) {
      iVar1 = 0;
    }
    if (iVar1 != _DAT_80591dcc) break;
    thunk_FUN_680a47b8();
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return 0xffffffff;
    }
  }
  iVar2 = _DAT_80591dd0 * 8;
  uVar3 = param_1[1];
  *(undefined4 *)(_DAT_80591dd0 * 8 + -0x7cff52b4) = *param_1;
  *(undefined4 *)(iVar2 + -0x7cff52b0) = uVar3;
  if (*(char *)(iVar2 + -0x7cff52b3) == -0x71) {
    thunk_EXT_FUN_0000e668
              (s_EnqueuePlayData_PC__d_Track__d_680841f0,0x8f,*(undefined1 *)(iVar2 + -0x7cff52b1));
  }
  _DAT_80591dd0 = iVar1;
  thunk_FUN_680a47b8();
  return 1;
}

