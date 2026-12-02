// FUN_6807372c @ 0x6807372c (136 bytes)

int FUN_6807372c(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 local_24 [2];
  undefined4 local_20;
  int local_1c;
  byte local_18 [4];
  sbyte local_14 [4];
  
  local_24[0] = 0;
  local_20 = 0xffffffff;
  local_1c = 0;
  local_18[0] = 0;
  local_14[0] = 0;
  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    iVar1 = 10;
  }
  else {
    *param_3 = 0;
    if ((param_2 < 2) || (*(int *)(param_1 + 0x48) + 2U <= param_2)) {
      iVar1 = 0xe;
    }
    else {
      iVar1 = FUN_6807367a(param_1,param_2,&local_20,local_24,local_14);
      if (iVar1 == 0) {
        iVar1 = FUN_6807eb02(param_1,local_18,local_20,local_24[0],1,&local_1c,1);
        if (iVar1 == 0) {
          if (local_1c == 1) {
            if ((1 << local_14[0] & (uint)local_18[0]) == 0) {
              *param_3 = 1;
            }
          }
          else {
            iVar1 = 0x1a;
          }
        }
      }
    }
  }
  return iVar1;
}

