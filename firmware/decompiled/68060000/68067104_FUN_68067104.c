// FUN_68067104 @ 0x68067104 (122 bytes)

undefined4 FUN_68067104(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int local_78;
  undefined1 auStack_74 [20];
  int local_60;
  int local_4c;
  int local_38;
  int local_24;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == (int *)0x0)) ||
     (iVar1 = FUN_6805859c(), iVar1 != 0)) {
    return 1;
  }
  iVar1 = FUN_680673f4(param_2);
  if (iVar1 != 0) {
    iVar1 = FUN_68066fac(param_1,param_2);
    *param_3 = iVar1;
    if (iVar1 != 0) {
      return 0;
    }
    FUN_68066f22(param_2,0,auStack_74);
    if (local_60 != 0) {
      return 0;
    }
    if (local_4c != 0) {
      return 0;
    }
    if (local_38 != 0) {
      return 0;
    }
    if (local_24 != 0) {
      return 0;
    }
    FUN_68068ede(param_2,&local_78);
    if ((local_78 == 0) && (FUN_6805f6b0(param_2,&local_78), local_78 == 0)) {
      *param_3 = 1;
      return 0;
    }
  }
  *param_3 = 0;
  return 0;
}

