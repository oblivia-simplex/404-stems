// FUN_680c0548 @ 0x680c0548 (80 bytes)

uint FUN_680c0548(uint *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  if (-1 < (int)uVar2) {
    iVar1 = FUN_67ffb9e8(param_1[0x227]);
    if (iVar1 == 0) {
      param_1[0x227] = 0;
    }
    FUN_681637e8(param_1[0x215]);
    FUN_68167be8(param_1[0x214]);
    FUN_680a4698(*param_1);
    *param_1 = 0xffffffff;
    if (param_1[0x209] != 0) {
      FUN_68099550();
      thunk_FUN_680a8768();
      param_1[0x209] = 0;
    }
  }
  return ~uVar2 >> 0x1f;
}

