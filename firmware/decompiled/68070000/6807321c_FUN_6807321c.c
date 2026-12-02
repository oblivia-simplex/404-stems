// FUN_6807321c @ 0x6807321c (124 bytes)

int FUN_6807321c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_518 [520];
  uint local_310;
  int local_2e4;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [128];
  undefined1 auStack_18 [12];
  
  iVar1 = FUN_6806d6c8(auStack_a0,auStack_18,auStack_518,param_1,param_2,0);
  if (iVar1 == 0) {
    iVar1 = FUN_6806e1b0(auStack_518,0);
    if (iVar1 == 0) {
      if (((int)(local_310 << 0x1b) < 0) && ((local_310 & 1) == 0)) {
        if ((local_2e4 == 1) ||
           (((*(char *)(param_1 + 0x2d) == '\x02' || (*(char *)(param_1 + 0x2d) == '\x03')) &&
            (local_2e4 == *(int *)(param_1 + 0x1c))))) {
          iVar1 = 0x1c;
        }
        else {
          iVar1 = FUN_6806e318(param_1,auStack_518,auStack_a0);
        }
      }
      else {
        iVar1 = 0x14;
      }
    }
    else {
      iVar1 = 0x31;
    }
    FUN_6807e12e(auStack_98);
  }
  return iVar1;
}

