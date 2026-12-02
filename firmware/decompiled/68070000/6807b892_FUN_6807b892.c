// FUN_6807b892 @ 0x6807b892 (80 bytes)

short FUN_6807b892(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  short sVar4;
  
  iVar1 = DAT_6807ba70;
  if (param_2 == 1) {
    pcVar3 = (char *)*param_1;
  }
  else {
    pcVar3 = (char *)param_1[1];
  }
  sVar4 = 0;
  if (param_1[2] == 1) {
    for (; *pcVar3 != 0; pcVar3 = pcVar3 + 1) {
      iVar2 = (**(code **)(iVar1 + 0x20))((int)*pcVar3,1);
      if (iVar2 != 0) {
        pcVar3 = pcVar3 + 1;
      }
      sVar4 = sVar4 + 1;
    }
  }
  else {
    for (; (*pcVar3 != '\0' || (pcVar3[1] != '\0')); pcVar3 = pcVar3 + iVar2) {
      iVar2 = (**(code **)(iVar1 + 0x24))(pcVar3);
      sVar4 = sVar4 + 1;
    }
  }
  return sVar4;
}

