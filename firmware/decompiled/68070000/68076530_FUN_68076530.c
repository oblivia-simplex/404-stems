// FUN_68076530 @ 0x68076530 (58 bytes)

void FUN_68076530(ushort *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  short sVar3;
  
  uVar2 = 0;
LAB_68076538:
  do {
    if (param_2 == 1) {
      if (uVar2 == 2) {
        uVar2 = 3;
        goto LAB_68076538;
      }
      if (uVar2 == 3) {
        uVar2 = 4;
      }
    }
    if ((*param_1 & 1) == 0) {
      sVar3 = 0;
    }
    else {
      sVar3 = -0x8000;
    }
    pbVar1 = (byte *)(param_3 + uVar2);
    uVar2 = uVar2 + 1;
    *param_1 = sVar3 + (*param_1 >> 1) + (ushort)*pbVar1;
    if (0x1f < uVar2) {
      return;
    }
  } while( true );
}

