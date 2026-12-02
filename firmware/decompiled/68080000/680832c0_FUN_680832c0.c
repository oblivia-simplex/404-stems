// FUN_680832c0 @ 0x680832c0 (198 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680832c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (_DAT_8059259c != 0) {
    iVar2 = 0;
    do {
      iVar1 = FUN_68065c80(param_1 + 0x38,iVar2);
      if (iVar1 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar1 = FUN_68065c80(param_1 + 0x38,iVar2);
      if (iVar1 == _DAT_8059259c) {
        if (((param_2 == 0) && (iVar2 = FUN_6809be40(), iVar2 != 10)) &&
           (iVar2 = FUN_6809be40(), iVar2 != 0xb)) {
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
  }
  FUN_68021778(1);
  iVar2 = param_1 + 0x38;
  FUN_6808a910(iVar2,4,1);
  _DAT_8059259c = 0;
  _DAT_8059259c = FUN_6808a4d8(iVar2,4,0x80055129,s__s_d_s_s_d_8024087d + 8,param_2);
  FUN_68087d88(iVar2,0);
  iVar2 = FUN_6809ef98(0x82e01144,0x32,0);
  if (iVar2 == 0x31) {
    iVar2 = *(int *)(param_1 + 0x1a68);
  }
  else {
    *(int *)(param_1 + 0x1a68) = iVar2;
  }
  *(int *)(_DAT_8059259c + 0x1b38) = iVar2;
  return;
}

