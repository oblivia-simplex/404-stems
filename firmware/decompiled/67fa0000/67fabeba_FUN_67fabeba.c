// FUN_67fabeba @ 0x67fabeba (162 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fabeba(int param_1,int param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcStack_28;
  
  uVar3 = 0;
  *param_3 = 0;
  if (0 < param_1) {
    if (param_2 == 0) {
      FUN_67fb277e(1,_DAT_67fac0a4,0,2,1,0xffffffef,1,0x1ef,0,0);
      uVar3 = 0xffffffef;
    }
    else {
      for (iVar4 = 0; iVar4 < param_1; iVar4 = iVar4 + 1) {
        pcVar1 = *(char **)(param_2 + iVar4 * 4);
        if (((pcVar1 != (char *)0x0) && (*pcVar1 == '-')) && (pcVar1[1] == 'e')) {
          iVar2 = FUN_67fb349e(pcVar1 + 2,&pcStack_28,10);
          if ((iVar2 == 0) || (*pcStack_28 != '\0')) {
            FUN_67fb277e(1,_DAT_67fac0a4,0,2,1,0xffffffef,1,0x205,0,0);
            uVar3 = 0xffffffef;
          }
          else {
            uVar3 = 0;
            *param_3 = iVar2;
          }
        }
      }
    }
  }
  return uVar3;
}

