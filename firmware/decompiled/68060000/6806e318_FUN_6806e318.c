// FUN_6806e318 @ 0x6806e318 (154 bytes)

int FUN_6806e318(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_ac;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [128];
  undefined1 auStack_20 [8];
  
  local_ac = 0;
  iVar1 = FUN_68072e4e(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_6807977c(param_1,*(undefined4 *)(param_2 + 0x234));
    if (iVar1 == 0) {
      if (*(char *)(param_1 + 0x2d) == '\x03') {
        iVar1 = param_2 + 0x210;
        iVar2 = param_2 + 0x242;
      }
      else {
        iVar2 = 0;
        iVar1 = 0;
      }
      FUN_6807e1b6(auStack_a0,auStack_20,param_1,param_2 + 0x234,iVar2,iVar1,4);
      iVar1 = FUN_6806cb30(auStack_a8,0);
      if (iVar1 == 0) {
        FUN_6807e12e(auStack_a0);
        iVar1 = FUN_6806de4c(auStack_a8,&local_ac);
        if (iVar1 == 0) {
          if (local_ac == 0) {
            iVar1 = 0x1d;
          }
          else {
            iVar1 = FUN_6806e276(param_2,param_3);
          }
        }
      }
      else {
        FUN_6807e12e(auStack_a0);
      }
    }
    else {
      iVar1 = 0x1c;
    }
  }
  else {
    iVar1 = 0x13;
  }
  return iVar1;
}

