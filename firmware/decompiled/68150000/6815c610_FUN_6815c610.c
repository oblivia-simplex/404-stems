// FUN_6815c610 @ 0x6815c610 (56 bytes)

int FUN_6815c610(int *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 0x14))();
  return (int)pcVar1[3] + ((int)pcVar1[2] + ((int)pcVar1[1] + *pcVar1 * 10) * 10) * 10 + -0xd050;
}

