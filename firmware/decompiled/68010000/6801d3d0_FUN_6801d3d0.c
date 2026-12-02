// FUN_6801d3d0 @ 0x6801d3d0 (336 bytes)

/* WARNING: Removing unreachable block (ram,0x6808641e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6801d3d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((-1 < param_1) && (param_3 != 0)) && (iVar1 = FUN_68084958(), iVar1 != 0)) {
    iVar3 = -1;
    iVar1 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
    if (-1 < iVar1) {
      iVar3 = prm_get(&DAT_82e009d0,(int)(short)((short)iVar1 + 0xc3),0xffffffff);
    }
    iVar1 = prm_get(&DAT_82e009d0,2,(int)(short)param_1);
    if (param_2 < 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = prm_get(&DAT_82e009d0,2,(int)(short)param_2);
    }
    if (iVar1 != 2) {
      if (iVar1 == 1) {
        iVar1 = FUN_680845a8(&DAT_80591800,param_1);
        if (iVar1 == 0) goto LAB_6801d4dc;
        iVar1 = FUN_68095328(&DAT_80591800,0xe,param_1);
        if (iVar1 != 0) goto FUN_6801cbc8;
        goto LAB_6801d480;
      }
      if (iVar1 != 0) {
        return;
      }
    }
    if (iVar2 != 1) {
      iVar1 = FUN_680845a8(&DAT_80591800,param_1);
      if (iVar1 == 0) {
LAB_6801d4dc:
        FUN_68019e18();
        return;
      }
      iVar1 = FUN_68095328(&DAT_80591800,0xe,param_1);
      if (iVar3 == param_1) {
        if (iVar1 != 0) {
FUN_6801cbc8:
          iVar1 = FUN_68086420();
          if (iVar1 == 0) {
            return;
          }
          _DAT_82e4e954 = 0;
                    /* WARNING: Could not recover jumptable at 0x68086332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((uint)DAT_68086355 * 2 + 0x68086336))();
          return;
        }
        iVar1 = FUN_680845a8(&DAT_80591800,param_2);
        if ((iVar1 == 0) || (iVar1 = FUN_68095328(&DAT_80591800,0xe,param_2), iVar1 != 0)) {
LAB_6801d480:
          FUN_67fdc2c8();
          return;
        }
      }
      else if ((iVar1 != 0) &&
              ((iVar1 = FUN_680845a8(&DAT_80591800,param_2), iVar1 == 0 ||
               (iVar1 = FUN_68095328(&DAT_80591800,0xe,param_2), iVar1 != 0)))) goto FUN_6801cbc8;
    }
  }
  return;
}

