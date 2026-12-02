// FUN_6807b7e8 @ 0x6807b7e8 (96 bytes)

void FUN_6807b7e8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  iVar1 = DAT_6807ba70;
  iVar4 = 0;
  iVar3 = 0;
  pcVar5 = (char *)*param_1;
  if (param_1[2] == 1) {
    for (; param_2 != 0; param_2 = (int)(short)((short)param_2 + -1)) {
      iVar4 = (**(code **)(iVar1 + 0x20))((int)*pcVar5,1);
      if (iVar4 != 0) {
        iVar3 = (int)(short)((short)iVar3 + 1);
      }
      iVar3 = (int)(short)((short)iVar3 + 1);
    }
  }
  else {
    for (; iVar4 < param_2; iVar4 = (int)(short)((short)iVar4 + 1)) {
      iVar2 = (**(code **)(iVar1 + 0x24))(pcVar5);
      iVar3 = (int)(short)((short)iVar2 + (short)iVar3);
      pcVar5 = pcVar5 + iVar2;
    }
  }
  *param_1 = *param_1 + iVar3;
  return;
}

