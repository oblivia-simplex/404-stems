// FUN_68067640 @ 0x68067640 (136 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_68067640(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 local_20;
  
  if (param_3 == 0) {
    return 4;
  }
  FUN_68084168(&local_20);
  iVar4 = _DAT_20009420;
  thunk_EXT_FUN_000047e2(local_20);
  if (iVar4 == param_1) {
    uVar3 = 1;
    if ((char)_DAT_20009424[2] != '\0') {
      iVar4 = 0;
      uVar2 = 0;
      uVar3 = 1;
      do {
        if (*(char *)(*(int *)(*_DAT_20009424 + iVar4 + 8) + 4) == '\x02') {
          iVar1 = FUN_67fd7988(*(undefined4 *)(*_DAT_20009424 + iVar4 + 4),param_2,param_3);
          if (iVar1 == 0) {
            uVar3 = 0;
          }
          else if (iVar1 == 5) {
            return 5;
          }
        }
        uVar2 = uVar2 + 1;
        iVar4 = iVar4 + 0xc;
      } while (uVar2 < *(byte *)(_DAT_20009424 + 2));
    }
  }
  else {
    uVar3 = 4;
  }
  return uVar3;
}

