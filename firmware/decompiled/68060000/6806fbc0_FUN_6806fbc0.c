// FUN_6806fbc0 @ 0x6806fbc0 (74 bytes)

int FUN_6806fbc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_480 [520];
  int local_278;
  
  iVar1 = FUN_6807531e(auStack_480,param_1,param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_6806e1b0(auStack_480,0);
  if (iVar1 != 0) {
    return 0x31;
  }
  if (local_278 << 0x1b < 0) {
    if (-1 < param_3 << 0x1b) {
      return 10;
    }
    if (local_278 << 0x1b < 0) goto LAB_6806fc00;
  }
  if (param_3 << 0x1b < 0) {
    return 10;
  }
LAB_6806fc00:
  iVar1 = FUN_6806e3b2(auStack_480,param_3);
  return iVar1;
}

