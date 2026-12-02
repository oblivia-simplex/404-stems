// FUN_68131290 @ 0x68131290 (650 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68131290(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  int local_20;
  int iStack_1c;
  
  if (param_2 == 3) {
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      iVar2 = FUN_680a8190(&DAT_82dffc88,0x4a,0);
      if (iVar2 == 1) {
        uVar5 = 0x4f;
      }
      else {
        iVar2 = FUN_680a8190(&DAT_82dffc88,0x39,0);
        if (iVar2 == 1) {
          uVar5 = 0x3b;
        }
        else {
          iVar2 = FUN_680a8190(&DAT_82dffc88,0x39,0);
          if (iVar2 != 2) {
            return 0;
          }
          uVar5 = 0x3d;
        }
      }
    }
    else {
      uVar5 = 0x3f;
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 1) {
        return 0;
      }
      iVar2 = FUN_6809f9e0(0x2a);
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x31,0);
      if (iVar2 != 0) {
        iVar2 = _DAT_82e00a60;
        if (_DAT_82e00a20 == 0) {
          iVar2 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
          if (iVar2 == 0) {
            pcVar6 = *(code **)(_DAT_82e009d0 + 8);
            iVar2 = (int)(short)((short)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1c) >> 4) + 0x21);
          }
          else {
            iVar2 = 10;
            pcVar6 = *(code **)(_DAT_82e009d0 + 8);
          }
          iVar2 = (*pcVar6)(&DAT_82e009d0,iVar2,0xffffffff);
        }
        return ((param_3 * 0x5a) / 0x4f6) * 10 + (iVar2 / 100) * 100;
      }
      iVar2 = _DAT_82e00a60;
      if (_DAT_82e00a20 == 0) {
        iVar2 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
        if (iVar2 == 0) {
          pcVar6 = *(code **)(_DAT_82e009d0 + 8);
          iVar2 = (int)(short)((short)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1c) >> 4) + 0x21);
        }
        else {
          iVar2 = 10;
          pcVar6 = *(code **)(_DAT_82e009d0 + 8);
        }
        iVar2 = (*pcVar6)(&DAT_82e009d0,iVar2,0xffffffff);
      }
      iVar3 = FUN_68086f70(param_1,param_3);
      return iVar3 * 100 + iVar2 % 100;
    }
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 != 0) {
      FUN_68093370(&DAT_82dffc88,0x49,&iStack_1c,&local_20,0);
      uVar4 = param_3 * (local_20 - iStack_1c);
      iVar2 = (int)((longlong)(int)uVar4 * -0x7efdfbf7 + ((ulonglong)uVar4 << 0x20) >> 0x20);
      return ((iVar2 >> 6) - (iVar2 >> 0x1f)) + iStack_1c;
    }
    bVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if ((bVar1 < 3) || (iVar2 = FUN_680a8190(&DAT_82dffc88,0x4a,0), iVar2 != 1)) {
      uVar5 = 0x40;
    }
    else {
      uVar5 = 0xa0;
    }
  }
  FUN_68093370(&DAT_82dffc88,uVar5,&iStack_1c,&local_20,0);
  uVar4 = param_3 * (local_20 - iStack_1c);
  iVar2 = (int)((longlong)(int)uVar4 * -0x7efdfbf7 + ((ulonglong)uVar4 << 0x20) >> 0x20);
  return ((iVar2 >> 6) - (iVar2 >> 0x1f)) + iStack_1c;
}

