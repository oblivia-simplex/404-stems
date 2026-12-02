// FUN_6815c5c8 @ 0x6815c5c8 (56 bytes)

int FUN_6815c5c8(int *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 0x28))();
  return (int)pcVar1[3] + ((int)pcVar1[2] + ((int)pcVar1[1] + *pcVar1 * 10) * 10) * 10 + -0xd050;
}

