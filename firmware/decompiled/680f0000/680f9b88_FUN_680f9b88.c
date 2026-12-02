// FUN_680f9b88 @ 0x680f9b88 (328 bytes)

undefined4 FUN_680f9b88(int param_1,int param_2,short param_3)

{
  short sVar1;
  int iVar2;
  
  sVar1 = prj_get_param(0x82e2cd08,0,0);
  iVar2 = FUN_6809ef98(0x82e01144,10,(int)(short)(param_3 + sVar1 * 0x10));
  if (iVar2 == 2) {
    if (param_2 == 0) {
      return 1;
    }
    sVar1 = prj_get_param(0x82e2cd08,0,0);
    FUN_680a2b80(0x82e01144,10,0,(int)(short)(param_3 + sVar1 * 0x10));
    iVar2 = prm_get(&DAT_82e009d0,0x6a,0xffffffff);
    if (iVar2 != 0) {
      sVar1 = prj_get_param(0x82e2cd08,0,0);
      FUN_68093690(param_3 + sVar1 * 0x10,0,1);
      return 1;
    }
  }
  else {
    if (iVar2 == 1) {
      iVar2 = prm_get(&DAT_82e009d0,0x6a,0xffffffff);
      if ((iVar2 != 0) && (*(char *)(param_1 + 0x1a62) != '\0')) {
        sVar1 = prj_get_param(0x82e2cd08,0,0);
        FUN_680a2b80(0x82e01144,10,2,(int)(short)(param_3 + sVar1 * 0x10));
        return 1;
      }
      sVar1 = prj_get_param(0x82e2cd08,0,0);
      FUN_680a2b80(0x82e01144,10,param_2,(int)(short)(param_3 + sVar1 * 0x10));
      return 0;
    }
    if (iVar2 == 0) {
      sVar1 = prj_get_param(0x82e2cd08,0,0);
      FUN_680a2b80(0x82e01144,10,param_2,(int)(short)(param_3 + sVar1 * 0x10));
    }
  }
  return 0;
}

