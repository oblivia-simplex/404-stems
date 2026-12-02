// FUN_6811afa0 @ 0x6811afa0 (184 bytes)

int * FUN_6811afa0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_3 == 0) {
    piVar2 = param_1 + 0xd7;
    iVar3 = param_1[0x2c];
    iVar1 = (**(code **)(*param_1 + 0x130))(param_1,piVar2,param_2);
    if (iVar3 != param_2) {
      if (iVar1 == 0) {
        piVar2 = (int *)0x0;
      }
      return piVar2;
    }
    if (iVar1 != 0) {
      iVar1 = FUN_6807ff48(param_1[0x21],piVar2);
      if (iVar1 < 0x73) {
        iRam80591d00 = 0;
        return piVar2;
      }
      iVar1 = 0;
      if (iRam80591cfc == param_2) {
        iVar1 = iRam80591d00 + 1;
      }
      iVar3 = 0;
      iRam80591cfc = param_2;
      iRam80591d00 = iVar1;
      iVar1 = FUN_6807ff48(param_1[0x21],(int)param_1 + iVar1 / 10 + 0x35c);
      if (iVar1 < 0x73) {
        iRam80591d00 = 0;
      }
      else {
        iVar3 = iRam80591d00 / 10;
      }
      return (int *)((int)param_1 + iVar3 + 0x35c);
    }
  }
  return (int *)0x0;
}

