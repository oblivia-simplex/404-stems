// FUN_680cb0c8 @ 0x680cb0c8 (364 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680cb0c8(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x1a70) != '\0') {
      return 1;
    }
    iVar2 = FUN_6809b930(0x82e0b71c);
    if ((iVar2 == 0) || (uVar3 = 1, (1 << DAT_82e0b81d & 0x7beU) == 0)) {
      iVar2 = prm_get(&DAT_82e009d0,0xb,0xffffffff);
      if (iVar2 == 0) {
        sVar1 = prm_get(&DAT_82e009d0,0,0xffffffff);
        if (*(char *)(param_1 + 0x1a6c) == '\0') {
          iVar2 = (**(code **)(_DAT_82e009d0 + 8))
                            (&DAT_82e009d0,(int)(short)(sVar1 + 0x17),0xffffffff);
          if (iVar2 != 0) {
            uVar3 = 0x71;
            goto LAB_680cb1f4;
          }
        }
        else {
          FUN_680a8190(&DAT_82dffc88,0x31,0);
          sVar1 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
          iVar2 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar2 == -1) {
            sVar1 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
          }
          iVar2 = (**(code **)(_DAT_82e009d0 + 8))
                            (&DAT_82e009d0,(int)(short)(sVar1 + 0x17),0xffffffff);
          if (iVar2 != 0) {
            uVar3 = 0x72;
LAB_680cb1f4:
            FUN_6809e748(0x82dfd314,uVar3,0);
            return 1;
          }
        }
        iVar2 = FUN_6809f9e0(0x2a);
        if (iVar2 == 0) {
          param_3 = param_3 * 100;
        }
        else {
          param_3 = param_3 * 10;
        }
        iVar2 = (int)(short)(sVar1 + 0x21);
      }
      else {
        iVar2 = FUN_6809f9e0(0x2a);
        if (iVar2 == 0) {
          param_3 = param_3 * 100;
        }
        else {
          param_3 = param_3 * 10;
        }
        iVar2 = 10;
      }
      FUN_68092378(&DAT_82e009d0,iVar2,param_3,0,0xffffffff);
      return 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

