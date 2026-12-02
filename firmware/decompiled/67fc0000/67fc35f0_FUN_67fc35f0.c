// FUN_67fc35f0 @ 0x67fc35f0 (154 bytes)

undefined4 FUN_67fc35f0(void)

{
  uint in_fpscr;
  uint uVar1;
  undefined4 uVar2;
  double in_d0;
  double dVar3;
  double dVar4;
  int iStack_18;
  
  if ((-1 < (int)(0x7ff00000 -
                 ((uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff | (uint)(SUB84(in_d0,0) != 0)))) &&
     (in_d0 != dRam67fc3690)) {
    uVar1 = in_fpscr & 0xfffffff | (uint)(0.0 <= in_d0) << 0x1d;
    if ((byte)(uVar1 >> 0x1d) == 0) {
      FUN_67fb41b8(1);
      uVar2 = func_0x67fc3900();
      return uVar2;
    }
    dVar3 = (double)FUN_67fc3ba0();
    if (0 < iStack_18) {
      iStack_18 = iStack_18 + -1;
      dVar3 = dVar3 * 2.0;
    }
    dVar3 = (double)func_0x67fc3c2c(SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20));
    dVar4 = (double)VectorSignedToFloat(iStack_18,(byte)(uVar1 >> 0x16) & 3);
    return SUB84(dVar3 / dRam67fc3698 + dVar4,0);
  }
  return SUB84(in_d0 + in_d0,0);
}

