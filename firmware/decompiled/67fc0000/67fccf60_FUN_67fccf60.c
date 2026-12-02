// FUN_67fccf60 @ 0x67fccf60 (176 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fccf60(int param_1,uint param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint in_fpscr;
  float fVar3;
  uint uVar4;
  undefined4 uStack_e;
  undefined2 uStack_a;
  
  fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x7c),(byte)(in_fpscr >> 0x16) & 3);
  uVar4 = VectorFloatToUnsigned(fRam67fcd014 / fVar3,3);
  if (param_2 != (param_2 / uVar4) * uVar4) {
    return;
  }
  FUN_680a47c8();
  iVar1 = _DAT_80592234 + 1;
  if (0x7e < _DAT_80592234) {
    iVar1 = 0;
  }
  if ((param_2 / uVar4 & 3) == 0) {
    if (iVar1 == _DAT_80592230) goto LAB_67fccfc8;
    *(undefined1 *)(_DAT_80592234 * 0x10 + -0x7f4a205c) = 0xa4;
    uVar2 = 0x66;
  }
  else {
    if (iVar1 == _DAT_80592230) {
LAB_67fccfc8:
      iVar1 = 0;
      _DAT_80592230 = 0;
      goto LAB_67fccffc;
    }
    *(undefined1 *)(_DAT_80592234 * 0x10 + -0x7f4a205c) = 0xa4;
    uVar2 = 0x67;
  }
  _DAT_80592234 = _DAT_80592234 * 0x10;
  *(undefined1 *)(_DAT_80592234 + -0x7f4a2059) = uVar2;
  *(undefined4 *)(_DAT_80592234 + -0x7f4a2056) = 0;
  *(undefined4 *)(_DAT_80592234 + -0x7f4a2052) = uStack_e;
  *(undefined2 *)(_DAT_80592234 + -0x7f4a204e) = uStack_a;
LAB_67fccffc:
  _DAT_80592234 = iVar1;
  FUN_680a47b8();
  FUN_680880f8(0x202b9170,8);
  return;
}

