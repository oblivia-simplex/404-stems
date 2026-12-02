// FUN_68068432 @ 0x68068432 (134 bytes)

int FUN_68068432(int param_1,short *param_2,undefined2 *param_3)

{
  int iVar1;
  int local_70 [14];
  undefined1 local_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [8];
  
  if (((param_1 == 0) || (param_2 == (short *)0x0)) || (param_3 == (undefined2 *)0x0)) {
    iVar1 = 10;
  }
  else {
    iVar1 = FUN_68068642(param_1,local_70);
    if (iVar1 == 0) {
      if ((local_70[0] == -1) &&
         ((-1 < *(int *)(DAT_6806874c + param_1) || (-1 < *(int *)(DAT_6806874c + param_1) << 1))))
      {
        iVar1 = 0x23;
      }
      else {
        local_38[0] = 1;
        FUN_6807e1b6(local_70,auStack_20,param_1,local_70,local_38,auStack_30,1);
        do {
          if (*param_2 == 0) break;
          iVar1 = FUN_680682a2(param_1,local_70,*param_2,param_3);
          param_3 = param_3 + 1;
          param_2 = param_2 + 1;
        } while (iVar1 == 0);
        *param_3 = 0;
        FUN_6807e12e(local_70);
      }
    }
  }
  return iVar1;
}

