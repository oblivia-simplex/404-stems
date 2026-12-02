// FUN_6805888e @ 0x6805888e (62 bytes)

int FUN_6805888e(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int local_10;
  
  if (param_3 == (int *)0x0) {
    iVar1 = 1;
  }
  else {
    local_10 = param_4;
    iVar1 = FUN_68058c5e(param_1,&local_10);
    if (iVar1 == 0) {
      if (*(uint *)(local_10 + 0x40) != 0x200) {
        uVar2 = *(uint *)(local_10 + 0x40) >> 9;
        if (uVar2 == 2) {
          param_2 = param_2 << 1;
        }
        else if (uVar2 == 4) {
          param_2 = param_2 << 2;
        }
        else if (uVar2 == 8) {
          param_2 = param_2 << 3;
        }
      }
      *param_3 = param_2;
      return 0;
    }
  }
  return iVar1;
}

