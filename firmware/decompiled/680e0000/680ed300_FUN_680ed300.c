// FUN_680ed300 @ 0x680ed300 (152 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680ed300(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[0x69f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1b3c) != 0)) {
    FUN_6810dff8(iVar1);
    return 1;
  }
  if (param_2 == 3) {
    iVar1 = (int)((ulonglong)((longlong)(param_3 * 6) * -0x7efdfbf7) >> 0x20) + param_3 * 6;
    uVar2 = (iVar1 >> 6) - (iVar1 >> 0x1f);
    if (_DAT_80591c18 != uVar2) {
      if (4 < (int)uVar2) {
        uVar2 = 5;
      }
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      if (_DAT_80591c18 != uVar2) {
        if (param_1[0x69d] == 0) {
          uVar3 = 0xffffffff;
        }
        else {
          uVar3 = *(undefined4 *)(param_1[0x69d] + 0xb0);
        }
        *(undefined4 *)(_DAT_80591c18 * 4 + -0x7fa6e3e4) = uVar3;
        *(undefined1 *)(param_1 + 0x69c) = 0;
        _DAT_80591c18 = uVar2;
        uRam82dffc7c = uVar2;
        (**(code **)(*param_1 + 0x15c))();
      }
      *(undefined1 *)(param_1 + 0x6a1) = 0;
    }
  }
  return 1;
}

