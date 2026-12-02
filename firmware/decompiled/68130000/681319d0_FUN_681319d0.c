// FUN_681319d0 @ 0x681319d0 (170 bytes)

void FUN_681319d0(int *param_1,int param_2,int param_3)

{
  short sVar1;
  int iStack_20;
  int iStack_1c;
  
  sVar1 = prm_get(&DAT_82e009d0,0x9d,0xffffffff);
  if (param_2 == 3) {
    FUN_680990b0(&DAT_82e009d0,(int)(short)(sVar1 + 0x9e),&iStack_1c,&iStack_20,0xffffffff);
    param_3 = param_3 * ((iStack_20 - iStack_1c) + 1);
    if (-0x80 < param_3) {
      iStack_1c = iStack_1c + ((int)(param_3 + ((uint)(param_3 >> 0x1f) >> 0x19)) >> 7);
    }
    if (iStack_20 < iStack_1c) {
      iStack_1c = iStack_20;
    }
    prm_set(&DAT_82e009d0,(int)(short)(sVar1 + 0x9e),iStack_1c,0xffffffff);
  }
  else if (param_2 == 2) {
    if (param_3 < 0x2a) {
      prm_set(&DAT_82e009d0,0x9d,0,0xffffffff);
    }
    else if (param_3 < 0x54) {
      prm_set(&DAT_82e009d0,0x9d,1,0xffffffff);
    }
    else {
      prm_set(&DAT_82e009d0,0x9d,2,0xffffffff);
    }
  }
  (**(code **)(*param_1 + 0x60))(param_1);
  return;
}

