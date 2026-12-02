// FUN_68039c38 @ 0x68039c38 (48 bytes)

int FUN_68039c38(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  if (param_2 < 0x1c) {
    pcVar3 = *(code **)(param_2 * 8 + -0x7fd3623c);
    iVar1 = (*pcVar3)(0,param_1);
    iVar2 = 0;
    if (iVar1 != 0) {
      *(code **)(iVar1 + 0x98) = pcVar3;
      iVar2 = iVar1;
    }
    return iVar2;
  }
  return 0;
}

