// FUN_681591a8 @ 0x681591a8 (178 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_681591a8(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  
  *param_1 = param_2;
  if (uRam805917e8 < param_2) {
    uRam805917e8 = param_2;
    if (_DAT_805917ec != (undefined4 *)0x0) {
      thunk_FUN_680a8768();
    }
    fVar4 = (float)VectorUnsignedToFloat(*param_1 >> 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = SQRT(fVar4);
    if (NAN(fVar3)) {
      fVar3 = (float)func_0x6809889e(fVar4);
    }
    uVar1 = (int)(fVar3 + 1.0) + 2;
    iVar2 = uVar1 * 4;
    if (uVar1 != (uVar1 & 0x3fffffff)) {
      iVar2 = -1;
    }
    _DAT_805917ec = (undefined4 *)thunk_FUN_6809e5d4(iVar2);
    *_DAT_805917ec = 0;
    thunk_EXT_FUN_0000f89e(_DAT_805917ec,uVar1 * 4);
    if (_DAT_805917f0 != 0) {
      thunk_FUN_680a8768();
    }
    uVar1 = uRam805917e8;
    iVar2 = (uRam805917e8 >> 1) << 2;
    if ((uRam805917e8 & 0x7fffffff) >> 1 != uRam805917e8 >> 1) {
      iVar2 = -1;
    }
    _DAT_805917f0 = thunk_FUN_6809e5d4(iVar2);
    thunk_EXT_FUN_0000f89e(_DAT_805917f0,(uVar1 & 0x7ffffffe) << 1);
  }
  return param_1;
}

