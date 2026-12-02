// FUN_680c4190 @ 0x680c4190 (68 bytes)

void FUN_680c4190(int param_1,int param_2)

{
  undefined1 auStack_10 [4];
  int local_c;
  
  if (param_2 == 0) {
    if (0 < *(int *)(param_1 + 0x10)) goto LAB_680c41aa;
  }
  else if (param_2 < 1) {
LAB_680c41aa:
    FUN_68035590(0x82e02518,param_1 + 0x14,&local_c,auStack_10);
    if (-1 < local_c) {
      return;
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 1;
  return;
}

