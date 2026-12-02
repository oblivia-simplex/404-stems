// FUN_681040c2 @ 0x681040c2 (144 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_681040c2(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  
  if (param_2 == 3) {
    iVar1 = (int)((longlong)(param_3 * 5) * -0x7efdfbf7 + ((ulonglong)(uint)(param_3 * 5) << 0x20)
                 >> 0x20);
    uVar2 = (iVar1 >> 6) - (iVar1 >> 0x1f);
    if (_DAT_80591c00 != uVar2) {
      if (3 < (int)uVar2) {
        uVar2 = 4;
      }
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      if (_DAT_80591c00 != uVar2) {
        if (param_1[0x10] == param_1[0x69b]) {
          uVar3 = 1;
        }
        else {
          if (param_1[0x69d] == 0) {
            uVar4 = 0xffffffff;
          }
          else {
            uVar4 = *(undefined4 *)(param_1[0x69d] + 0xb0);
          }
          uVar3 = 0;
          *(undefined4 *)(_DAT_80591c00 * 4 + -0x7fa6e3fc) = uVar4;
        }
        *(undefined1 *)(param_1 + 0x69c) = uVar3;
        _DAT_80591c00 = uVar2;
        uRam82dffc7c = uVar2;
        (**(code **)(*param_1 + 0x158))();
        param_1[0x6a0] = 0;
      }
      *(undefined1 *)(param_1 + 0x69f) = 0;
    }
  }
  return 1;
}

