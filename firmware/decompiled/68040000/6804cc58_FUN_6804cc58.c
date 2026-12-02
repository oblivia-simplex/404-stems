// FUN_6804cc58 @ 0x6804cc58 (892 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_6804cc58(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  int iStack_20;
  int iStack_1c;
  
  if (param_2 != 3) {
    if (param_2 == 2) {
      iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
      if (iVar1 == 6) {
        iVar1 = FUN_6809f9e0(0x2a);
        uVar4 = 0x99;
        if (iVar1 != 0) {
          uVar4 = 0x4f;
        }
      }
      else {
        if (*(int *)(param_1 + 0x1acc) != 4) {
          return 0;
        }
        uVar4 = 0x3f;
      }
    }
    else {
      if (param_2 != 1) {
        return 0;
      }
      iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar1 != 6) {
        if (iVar2 != 0) {
          iVar2 = FUN_680a8190(&DAT_82dffc88,0x31,0);
          iVar1 = _DAT_82e00a60;
          if (_DAT_82e00a20 == 0) {
            iVar1 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
            if (iVar1 == 0) {
              pcVar6 = *(code **)(_DAT_82e009d0 + 8);
              iVar1 = (int)(short)((short)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x1c) >> 4) + 0x21);
            }
            else {
              iVar1 = 10;
              pcVar6 = *(code **)(_DAT_82e009d0 + 8);
            }
            iVar1 = (*pcVar6)(&DAT_82e009d0,iVar1,0xffffffff);
          }
          return (iVar1 / 100) * 100 + ((param_3 * 0x5a) / 0x4f6) * 10;
        }
        iVar2 = (int)((longlong)(param_3 * 16000) * -0x7efdfbf7 +
                      ((ulonglong)(uint)(param_3 * 16000) << 0x20) >> 0x20);
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x31,0);
        iVar1 = _DAT_82e00a60;
        if (_DAT_82e00a20 == 0) {
          iVar1 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
          if (iVar1 == 0) {
            pcVar6 = *(code **)(_DAT_82e009d0 + 8);
            iVar1 = (int)(short)((short)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1c) >> 4) + 0x21);
          }
          else {
            iVar1 = 10;
            pcVar6 = *(code **)(_DAT_82e009d0 + 8);
          }
          iVar1 = (*pcVar6)(&DAT_82e009d0,iVar1,0xffffffff);
        }
        return iVar1 % 100 + ((((iVar2 >> 6) - (iVar2 >> 0x1f)) + 4000) / 100) * 100;
      }
      if (iVar2 != 0) {
        iVar2 = FUN_68086f70(param_1,param_3);
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x31,0);
        iVar1 = _DAT_82e00a60;
        if (_DAT_82e00a20 == 0) {
          iVar1 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
          if (iVar1 == 0) {
            pcVar6 = *(code **)(_DAT_82e009d0 + 8);
            iVar1 = (int)(short)((short)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1c) >> 4) + 0x21);
          }
          else {
            iVar1 = 10;
            pcVar6 = *(code **)(_DAT_82e009d0 + 8);
          }
          iVar1 = (*pcVar6)(&DAT_82e009d0,iVar1,0xffffffff);
        }
        return iVar1 % 100 + iVar2 * 100;
      }
      iVar1 = FUN_680a8190(&DAT_82dffc88,0x95,0);
      uVar4 = 0x96;
      if (iVar1 == 0) {
        uVar4 = 0x9a;
      }
    }
LAB_6804cdee:
    FUN_68093370(&DAT_82dffc88,uVar4,&iStack_1c,&iStack_20,0);
    uVar5 = param_3 * (iStack_20 - iStack_1c);
    iVar1 = (int)((longlong)(int)uVar5 * -0x7efdfbf7 + ((ulonglong)uVar5 << 0x20) >> 0x20);
    return iStack_1c + ((iVar1 >> 6) - (iVar1 >> 0x1f));
  }
  iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
  if (iVar1 == 6) {
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      uVar4 = 0x97;
    }
    else {
      uVar4 = 0x9c;
    }
    goto LAB_6804cdee;
  }
  if (*(int *)(param_1 + 0x1acc) != 4) {
    return 0;
  }
  iStack_20 = 0;
  iStack_1c = 0;
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x39,0);
  if (iVar1 == 1) {
    uVar4 = 0x3b;
  }
  else {
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x39,0);
    if (iVar1 != 2) goto LAB_6804ce96;
    uVar4 = 0x3d;
  }
  FUN_68093370(&DAT_82dffc88,uVar4,&iStack_1c,&iStack_20,0);
LAB_6804ce96:
  uVar5 = param_3 * (iStack_20 - iStack_1c);
  iVar1 = (int)((longlong)(int)uVar5 * -0x7efdfbf7 + ((ulonglong)uVar5 << 0x20) >> 0x20);
  return iStack_1c + ((iVar1 >> 6) - (iVar1 >> 0x1f));
}

