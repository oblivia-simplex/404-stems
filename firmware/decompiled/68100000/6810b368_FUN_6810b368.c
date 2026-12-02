// FUN_6810b368 @ 0x6810b368 (254 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6810b368(undefined4 param_1,short param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if ((_DAT_80591b60 == 1) && (iVar1 = prj_get_param(0x82e2cd08,0x6d,param_4), iVar1 != 0)) {
    uVar4 = 0;
    do {
      if (((param_4 != uVar4) &&
          (iVar2 = (**(code **)(_DAT_82e009d0 + 8))
                             (&DAT_82e009d0,((uVar4 & 0xff) >> 4) + 0x17,0xffffffff), iVar2 == 0))
         && (iVar2 = prj_get_param(0x82e2cd08,0x6d,uVar4), iVar1 == iVar2)) {
        prm_set(&DAT_82e009d0,(int)param_2,param_3,(int)(short)uVar4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0xa0);
  }
  if (_DAT_80591b60 == 2) {
    iVar1 = 0;
    iVar2 = ((int)param_4 / 0x10) * 0x10;
    do {
      if ((iVar2 - param_4) + iVar1 != 0) {
        iVar5 = iVar2 + iVar1;
        iVar3 = (**(code **)(_DAT_82e009d0 + 8))
                          (&DAT_82e009d0,
                           (int)(short)((short)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1c) >> 4) + 0x17
                                       ),0xffffffff);
        if (iVar3 == 0) {
          prm_set(&DAT_82e009d0,(int)param_2,param_3,(int)(short)iVar5);
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x10);
  }
  return;
}

