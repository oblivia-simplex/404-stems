// FUN_68116c08 @ 0x68116c08 (638 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68116c08(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iStack_1c;
  int iStack_18;
  
  if ((DAT_82e0e755 == '\x02') || (iVar2 = FUN_68093ee0(param_1), iVar2 != 0)) {
    FUN_68091af0(param_1,param_2,param_3);
  }
  else {
    if (param_2 == 3) {
      iVar2 = (int)((longlong)(param_3 * 0xff) * -0x7efdfbf7 +
                    ((ulonglong)(uint)(param_3 * 0xff) << 0x20) >> 0x20);
      FUN_680a3d30(0x82dfeed0,0x29,(iVar2 >> 6) - (iVar2 >> 0x1f),0xffffffff);
      return 0;
    }
    if (param_2 == 2) {
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 == 0) {
        FUN_68087240(0x82e01144,0x24,&iStack_18,&iStack_1c,0);
        param_3 = param_3 * ((iStack_1c - iStack_18) + 1);
        FUN_680a2b80(0x82e01144,0x24,
                     iStack_18 + ((int)(param_3 + ((uint)(param_3 >> 0x1f) >> 0x19)) >> 7),0);
        _DAT_802496f0 = 0xffff;
        return 0;
      }
      FUN_68093370(&DAT_82dffc88,0x49,&iStack_18,&iStack_1c,0);
      uVar5 = param_3 * (iStack_1c - iStack_18);
      iVar2 = (int)((longlong)(int)uVar5 * -0x7efdfbf7 + ((ulonglong)uVar5 << 0x20) >> 0x20);
      iVar3 = ((iVar2 >> 6) - (iVar2 >> 0x1f)) + iStack_18;
      iVar2 = FUN_680a8190(&DAT_82dffc88,0x49,0);
      if (iVar2 != iVar3) {
        FUN_680a6c90(&DAT_82dffc88,0x49,iVar3,0);
        return 0;
      }
    }
    else if ((param_2 == 1) && (iVar2 = FUN_6809f928(), iVar2 != 1)) {
      iVar2 = FUN_68086f70(param_1,param_3);
      iVar2 = iVar2 * 100;
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
      if (iVar3 < 0) {
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x31,0);
        iVar4 = FUN_6809b930(0x82e0b71c);
        if ((iVar4 == 0) || ((1 << DAT_82e0b81d & 0x7beU) == 0)) {
          sVar1 = (short)((int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1c)) >> 4);
          iVar3 = (**(code **)(_DAT_82e009d0 + 8))
                            (&DAT_82e009d0,(int)(short)(sVar1 + 0x17),0xffffffff);
          if (iVar3 == 0) {
            iVar3 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
            if (iVar3 != 0) {
              (**(code **)(_DAT_82e009d0 + 0x18))(&DAT_82e009d0,10,iVar2,0xffffffff);
              return 0;
            }
            (**(code **)(_DAT_82e009d0 + 0x18))
                      (&DAT_82e009d0,(int)(short)(sVar1 + 0x21),iVar2,0xffffffff);
            return 0;
          }
          goto LAB_68116e1e;
        }
      }
      else {
        iVar4 = FUN_6809b930(0x82e0b71c);
        if ((iVar4 == 0) || ((1 << DAT_82e0b81d & 0x7beU) == 0)) {
          iVar4 = (**(code **)(_DAT_82e009d0 + 8))
                            (&DAT_82e009d0,(int)(short)((short)iVar3 + 0x17),0xffffffff);
          if (iVar4 == 0) {
            iVar4 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
            if (iVar4 != 0) {
              (**(code **)(_DAT_82e009d0 + 0x18))(&DAT_82e009d0,10,iVar2,0xffffffff);
              return 0;
            }
            (**(code **)(_DAT_82e009d0 + 0x18))
                      (&DAT_82e009d0,(int)(short)((short)iVar3 + 0x21),iVar2,0xffffffff);
            return 0;
          }
LAB_68116e1e:
          FUN_6809e748(0x82dfd314,0x72,0);
          return 0;
        }
      }
    }
  }
  return 0;
}

