// FUN_68093650 @ 0x68093650 (60 bytes)

void FUN_68093650(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (0xf < param_4) {
    return;
  }
  uVar2 = param_3 + param_2 * 0x10;
  if ((uVar2 < 0xa1) &&
     (iVar3 = param_1 + uVar2 * 0x80 + param_4 * 4, iVar1 = *(int *)(iVar3 + 0xf800),
     *(int *)(iVar3 + 0xf800) = param_5, iVar1 != param_5 && param_6 != 0)) {
    FUN_67fdf788(0x80249734);
    return;
  }
  return;
}

