// FUN_68067310 @ 0x68067310 (48 bytes)

int FUN_68067310(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_6805dea0(param_1,param_3,param_4,0,1);
  if (iVar1 == 0) {
    uVar2 = FUN_68066fac(param_1,param_3);
    *param_2 = uVar2;
  }
  return iVar1;
}

