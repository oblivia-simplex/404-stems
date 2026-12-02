// FUN_6815c7b0 @ 0x6815c7b0 (56 bytes)

int FUN_6815c7b0(int *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 0x3c))();
  return (int)pcVar1[3] + ((int)pcVar1[2] + ((int)pcVar1[1] + *pcVar1 * 10) * 10) * 10 + -0xd050;
}

