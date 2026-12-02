// FUN_68135c40 @ 0x68135c40 (190 bytes)

void FUN_68135c40(int param_1)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_18 [8];
  
  sVar1 = *(short *)(param_1 + 0x72);
  sVar2 = *(short *)(param_1 + 0x70);
  if (sVar1 == 0xe3 && sVar2 == 2) {
    uVar5 = 1000;
  }
  else if (sVar1 == 0xe4 && sVar2 == 2) {
    uVar5 = 0x3e9;
  }
  else {
    if (sVar1 != 0xe5 || sVar2 != 2) {
      if (*(char *)(param_1 + 0xa9) == '\0') {
        return;
      }
      uVar3 = 0;
      goto LAB_68135cf6;
    }
    uVar5 = 0x3ea;
  }
  FUN_68096518(auStack_18,2,0x101,uVar5);
  iVar4 = FUN_6809f890(0x82e02518,auStack_18);
  if ((bool)*(char *)(param_1 + 0xa9) == (iVar4 != 0)) {
    if ((iVar4 != 0) && (iRam805924e8 == 10 || iRam805924e8 == 0)) {
      FUN_68095ad8(param_1);
    }
    return;
  }
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    iRam805924e8 = -1;
    uVar3 = 1;
  }
LAB_68135cf6:
  *(undefined1 *)(param_1 + 0xa9) = uVar3;
  FUN_68095ad8(param_1);
  return;
}

