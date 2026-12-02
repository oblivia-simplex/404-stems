// FUN_680f8888 @ 0x680f8888 (58 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f8888(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  if (0xf < param_2) {
    return;
  }
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x4c,(int)(short)param_2);
  if (iVar1 != -1) {
    FUN_680a6c90(&DAT_82dffc88,0x9f,param_2,0);
    _DAT_8024587c = 0xfffd;
    _DAT_80592438 = CONCAT11(DAT_80592439,1);
    if (DAT_80592439 != '\0') {
      return;
    }
    _DAT_8059245c = _DAT_8059245c | 0x8000;
    _DAT_80592438 = 0x100;
    DAT_8059243a = 0;
    return;
  }
  return;
}

