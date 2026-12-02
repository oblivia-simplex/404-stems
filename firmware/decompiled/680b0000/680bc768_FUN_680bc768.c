// FUN_680bc768 @ 0x680bc768 (84 bytes)

/* WARNING: Removing unreachable block (ram,0x680a0060) */
/* WARNING: Removing unreachable block (ram,0x680a0068) */
/* WARNING: Removing unreachable block (ram,0x680a006a) */
/* WARNING: Removing unreachable block (ram,0x680a00aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_680bc768(int param_1)

{
  int iVar1;
  
  if (cRam80591b51 != '\0') {
    DAT_8059243a = 1;
    return 1;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == 2) {
    FUN_680023a0();
    func_0x68035038(0x802496fc);
    _DAT_8024587c = 2;
    _DAT_8059245c = _DAT_8059245c | 0x8000;
    DAT_80592438 = 0;
    DAT_8059243a = 0;
    if (DAT_80592439 == '\0') {
      DAT_80592439 = '\x01';
    }
    iVar1 = FUN_6809a420(0x80591b24);
    return iVar1;
  }
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x40) = 2;
    return param_1;
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x40) = 1;
    return param_1;
  }
  return param_1;
}

