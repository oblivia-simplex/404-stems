// FUN_67fb2c94 @ 0x67fb2c94 (116 bytes)

int FUN_67fb2c94(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_4 == 0 && param_3 == 0) {
    iVar2 = 0;
    if ((int)(-(uint)(param_1 != 0) - param_2) < 0 !=
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(param_1 != 0)))) {
      iVar2 = -1;
    }
    return iVar2;
  }
  uVar3 = param_2 >> 1;
  uVar1 = param_4 >> 1;
  if ((int)uVar3 < 0) {
    bVar4 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2;
    if (bVar4) {
      param_2 = param_2 + -1;
    }
  }
  if ((int)param_4 < 0) {
    bVar4 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -param_4;
    if (bVar4) {
      param_4 = param_4 - 1;
    }
  }
  iVar2 = FUN_67fb2b58(param_1,param_2,param_3,param_4);
  if (((uVar3 ^ uVar1) & 0x40000000) != 0) {
    iVar2 = -iVar2;
  }
  return iVar2;
}

