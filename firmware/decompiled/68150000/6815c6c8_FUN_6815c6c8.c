// FUN_6815c6c8 @ 0x6815c6c8 (44 bytes)

int FUN_6815c6c8(int *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 0x24))();
  return (int)pcVar1[3] + ((int)pcVar1[2] + *pcVar1 * 10) * 10 + -0x14d0;
}

