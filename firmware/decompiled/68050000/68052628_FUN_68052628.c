// FUN_68052628 @ 0x68052628 (144 bytes)

void FUN_68052628(int param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  
  if (0 < (int)param_3) {
    pcVar1 = (char *)(param_1 + (param_3 & 0xffff));
    uVar6 = param_2 >> 0x1f;
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = -param_2;
    }
    if (param_2 == 0x80000000) {
      uVar6 = 1;
    }
    iVar2 = 0;
    uVar3 = 0;
    if (param_2 != 0x80000000) {
      uVar3 = uVar4;
    }
    do {
      pcVar1 = pcVar1 + -1;
      if (uVar3 == 0) {
        if (uVar6 == 0) {
          cVar5 = ' ';
          if (iVar2 == 0) {
            cVar5 = '0';
          }
          uVar4 = 0;
          uVar6 = 0;
        }
        else {
          cVar5 = '-';
          uVar6 = (uint)(iVar2 == 0);
          uVar4 = 0;
          if (iVar2 == 0) {
            cVar5 = '0';
          }
        }
      }
      else {
        uVar4 = (int)uVar3 / 10;
        cVar5 = (char)uVar3 + (char)uVar4 * -10 + '0';
      }
      iVar2 = iVar2 + 1;
      *pcVar1 = cVar5;
      uVar3 = uVar4;
    } while ((int)(short)iVar2 < (int)param_3);
    return;
  }
  return;
}

