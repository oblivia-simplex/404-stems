// FUN_680632d6 @ 0x680632d6 (56 bytes)

undefined4 FUN_680632d6(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    uVar1 = 10;
  }
  else if (*param_2 != 0) {
    FUN_68065a1c(*(undefined4 *)(*param_2 + 8));
    *(uint *)*param_2 = *(uint *)*param_2 & 0xfffffffe;
    *(int *)(param_1 + 0xaa030) = *(int *)(param_1 + 0xaa030) + -1;
    *param_2 = 0;
  }
  return uVar1;
}

