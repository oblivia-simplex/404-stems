// FUN_68053f7a @ 0x68053f7a (78 bytes)

int FUN_68053f7a(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_6805c2be();
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_2[1] == 0) {
    if (param_2[2] != 0) {
      return 0xb;
    }
    if (param_2[3] != 0) {
      return 0xb;
    }
    param_2[3] = 0x3f;
    param_2[1] = *param_2 / 0x3ec1;
    param_2[2] = 0xff;
    if (*param_2 / 0x3ec1 == 0) {
      return 0xb;
    }
  }
  if (((param_2[2] != 0) && (uVar2 = param_2[3], uVar2 != 0)) && (uVar2 < 0x40)) {
    if (param_2[1] < 0x401) {
      return 0;
    }
    if ((param_2[2] == 0xff) && (uVar2 == 0x3f)) {
      return 0;
    }
  }
  return 0xb;
}

