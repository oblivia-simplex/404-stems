// FUN_68039700 @ 0x68039700 (196 bytes)

int FUN_68039700(int param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  
  if (((param_1 == 0) || (iVar1 = thunk_EXT_FUN_0000f562(), iVar1 < 3)) ||
     (iVar1 = iVar1 + param_1, 9 < *(byte *)(iVar1 + -1) - 0x30)) {
LAB_680397c0:
    iVar1 = 0;
  }
  else {
    pbVar3 = (byte *)(iVar1 + -2);
    uVar2 = (uint)*pbVar3;
    if (uVar2 - 0x30 < 10) {
      pbVar3 = (byte *)(iVar1 + -3);
      uVar2 = (uint)*pbVar3;
      if (9 < uVar2 - 0x30) {
        uVar4 = 2;
        goto LAB_68039762;
      }
      pbVar3 = (byte *)(iVar1 + -4);
      uVar2 = (uint)*pbVar3;
      if (9 < uVar2 - 0x30) {
        uVar4 = 3;
        goto LAB_68039762;
      }
      pbVar3 = (byte *)(iVar1 + -5);
      uVar2 = (uint)*pbVar3;
      if (9 < uVar2 - 0x30) {
        uVar4 = 4;
        goto LAB_68039762;
      }
      pbVar3 = (byte *)(iVar1 + -5);
      uVar4 = 5;
    }
    else {
      uVar4 = 1;
LAB_68039762:
      if (uVar2 != 0x5f) goto LAB_680397c0;
    }
    iVar1 = (char)pbVar3[1] + -0x30;
    if (((1 < uVar4) && (iVar1 = (int)(char)pbVar3[2] + iVar1 * 10 + -0x30, uVar4 != 2)) &&
       (iVar1 = (int)(char)pbVar3[3] + iVar1 * 10 + -0x30, 3 < uVar4)) {
      iVar1 = (int)(char)pbVar3[4] + iVar1 * 10 + -0x30;
      if (uVar4 == 4) {
        return iVar1;
      }
      return (int)(char)pbVar3[5] + iVar1 * 10 + -0x30;
    }
  }
  return iVar1;
}

