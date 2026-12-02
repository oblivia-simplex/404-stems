// FUN_68049538 @ 0x68049538 (212 bytes)

/* WARNING: Removing unreachable block (ram,0x680a0060) */
/* WARNING: Removing unreachable block (ram,0x680a0068) */
/* WARNING: Removing unreachable block (ram,0x680a006a) */
/* WARNING: Removing unreachable block (ram,0x680a00aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68049538(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  iVar1 = FUN_680898c8(param_1,1,param_2);
  if ((iVar1 == 0) &&
     ((iVar1 = FUN_680a8190(&DAT_82dffc88,0x89,0), param_2 != 0x13 || (iVar1 == 0)))) {
    iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (param_2 == 0x13 && iVar1 == 6) {
      if (param_3 != 0) {
        if (_DAT_80245b44 != -100) {
          FUN_68086540(&DAT_80591800,5,_DAT_80245b44 + -0x2f,0,unaff_r4,unaff_lr);
          FUN_680897d8();
        }
        _DAT_80245b40 = 0xffffff9c;
        _DAT_80245b44 = 0xffffff9c;
        _DAT_805922cc = 0;
        DAT_805922d0 = 0;
        return;
      }
      FUN_680897d8();
      iVar1 = FUN_6809f9e0(0x12);
      if (iVar1 != 0) {
        FUN_680a2b80(0x82e01144,0x25,0,0,unaff_r7,unaff_lr);
        _DAT_802496f0 = _DAT_802496f0 | 0x200;
        return;
      }
    }
    else {
      iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
      if (((0xf < param_2) || (iVar1 != 6)) || (iVar1 = FUN_6809f9e0(0x15), iVar1 == 0)) {
        FUN_6808d878(param_1,1,param_2,param_3);
        _DAT_802496f0 = 0xffff;
        return;
      }
      iVar1 = FUN_680a8190(&DAT_82dffc88,0x4c,(int)(short)param_2);
      if (iVar1 != -1) {
        FUN_680a6c90(&DAT_82dffc88,0x9f,param_2,0);
        _DAT_8024587c = 0x2a;
        _DAT_8059245c = _DAT_8059245c | 0x8000;
        DAT_80592438 = 0;
        DAT_8059243a = 0;
        if (DAT_80592439 == '\0') {
          DAT_80592439 = '\x01';
        }
        FUN_6809a420(0x80591b24);
        return;
      }
    }
  }
  return;
}

