// FUN_6805df20 @ 0x6805df20 (268 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6805df20(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (_DAT_80591b60 == 1) {
    uVar1 = (**(code **)(*param_1 + 0x14c))();
    iVar2 = prj_get_param(0x82e2cd08,0x6d,uVar1);
    if (iVar2 != 0) {
      uVar5 = 0;
      do {
        if (((param_4 != uVar5) &&
            (iVar3 = (**(code **)(_DAT_82e009d0 + 8))
                               (&DAT_82e009d0,((uVar5 & 0xff) >> 4) + 0x17,0xffffffff), iVar3 == 0))
           && (iVar3 = prj_get_param(0x82e2cd08,0x6d,uVar5), iVar2 == iVar3)) {
          prj_set_param(0x82e2cd08,param_2,param_3,uVar5);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0xa0);
    }
  }
  if (_DAT_80591b60 == 2) {
    iVar3 = ((int)param_4 / 0x10) * 0x10;
    iVar2 = 0;
    do {
      if ((iVar3 - param_4) + iVar2 != 0) {
        iVar6 = iVar3 + iVar2;
        iVar4 = (**(code **)(_DAT_82e009d0 + 8))
                          (&DAT_82e009d0,
                           (int)(short)((short)(iVar6 + ((uint)(iVar6 >> 0x1f) >> 0x1c) >> 4) + 0x17
                                       ),0xffffffff);
        if (iVar4 == 0) {
          prj_set_param(0x82e2cd08,param_2,param_3,iVar6);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x10);
  }
  return;
}

