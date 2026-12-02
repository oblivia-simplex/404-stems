// FUN_68002218 @ 0x68002218 (60 bytes)

/* WARNING: Removing unreachable block (ram,0x680a0060) */
/* WARNING: Removing unreachable block (ram,0x680a0068) */
/* WARNING: Removing unreachable block (ram,0x680a006a) */
/* WARNING: Removing unreachable block (ram,0x680a00aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68002218(int param_1)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  
  sVar1 = *(short *)(param_1 + 2);
  iVar3 = FUN_68035098(0x802496fc,(int)sVar1);
  if (iVar3 != 0 || sVar1 != 0x22) {
    return iVar3;
  }
  iVar3 = func_0x68011c58();
  if ((iVar3 != 0) && (iVar3 = FUN_6809f9e0(0x2a), iVar3 != 0)) {
    bVar2 = DAT_80592439;
    _DAT_8024587c = 0;
    _DAT_8059245c = _DAT_8059245c | 0x8000;
    _DAT_80592438 = (ushort)DAT_80592439 << 8;
    DAT_8059243a = 0;
    if (bVar2 == 0) {
      _DAT_80592438 = 0x100;
    }
    iVar3 = FUN_6809a420(0x80591b24);
    return iVar3;
  }
  _DAT_8024587c = 0xfffe;
  _DAT_80592438 = CONCAT11(DAT_80592439,1);
  if (DAT_80592439 == '\0') {
    _DAT_8059245c = _DAT_8059245c | 0x8000;
    _DAT_80592438 = 0x100;
    DAT_8059243a = 0;
  }
  FUN_6809a420(0x80591b24);
  return 1;
}

