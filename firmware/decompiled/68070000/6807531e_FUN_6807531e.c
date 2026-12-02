// FUN_6807531e @ 0x6807531e (68 bytes)

int FUN_6807531e(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [128];
  undefined1 auStack_18 [8];
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == (int *)0x0)) ||
     ((*param_3 == 0 || (iVar1 = FUN_6807b880(param_3), iVar1 == 0)))) {
    iVar1 = 10;
  }
  else {
    iVar1 = FUN_6806d6c8(auStack_a0,auStack_18,param_1,param_2,param_3,0);
    if (iVar1 == 0) {
      FUN_6807e12e(auStack_98);
    }
  }
  return iVar1;
}

