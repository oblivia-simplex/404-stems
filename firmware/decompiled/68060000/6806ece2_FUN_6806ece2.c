// FUN_6806ece2 @ 0x6806ece2 (246 bytes)

int FUN_6806ece2(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                int param_7)

{
  bool bVar1;
  int iVar2;
  undefined1 auStack_330 [564];
  int local_fc;
  undefined1 auStack_b8 [128];
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [8];
  
  bVar1 = false;
  if (((param_7 == 0) && ((int)((uint)*(byte *)(param_3 + 0x208) << 0x1b) < 0)) &&
     (param_2 != param_3)) {
    FUN_6807b848(auStack_38,&DAT_6806ea94,1);
    FUN_6807e1b6(auStack_b8,auStack_2c,param_1,param_3 + 0x234,0,0,4);
    iVar2 = FUN_680753a4(auStack_b8,auStack_330,1,auStack_38,0x77,0,0);
    if (iVar2 == 0) {
      local_fc = *(int *)(param_5 + 0x234);
      if ((local_fc == 1) ||
         (((*(char *)(param_1 + 0x2d) == '\x02' || (*(char *)(param_1 + 0x2d) == '\x03')) &&
          (local_fc == *(int *)(param_1 + 0x1c))))) {
        local_fc = 0;
      }
      iVar2 = FUN_68075936(auStack_330,0);
      bVar1 = true;
    }
    FUN_6807e12e(auStack_b8);
    if (iVar2 != 0) goto LAB_6806ed92;
  }
  iVar2 = FUN_68075a00(param_2,param_6,0);
  if (iVar2 == 0) {
    return 0;
  }
LAB_6806ed92:
  if (param_2 != param_3) {
    if (bVar1) {
      if ((*(int *)(param_5 + 0x234) == 1) ||
         (((*(char *)(param_1 + 0x2d) == '\x02' || (*(char *)(param_1 + 0x2d) == '\x03')) &&
          (*(int *)(param_5 + 0x234) == *(int *)(param_1 + 0x1c))))) {
        local_fc = 0;
      }
      else {
        local_fc = *(int *)(param_4 + 0x234);
      }
      FUN_68075936(auStack_330,0);
    }
    FUN_68075a00(param_3,0);
  }
  return iVar2;
}

