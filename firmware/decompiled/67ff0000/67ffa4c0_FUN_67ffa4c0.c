// FUN_67ffa4c0 @ 0x67ffa4c0 (56 bytes)

void FUN_67ffa4c0(int *param_1)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    do {
      iVar1 = FUN_6807a732(*param_1);
      while( true ) {
        param_1 = param_1 + 1;
        if (*param_1 == 0) goto LAB_67ffa4e8;
        if (iVar1 == 0) break;
        *(undefined1 *)(*param_1 + 8) = 0;
      }
    } while( true );
  }
  iVar1 = 10;
  *(undefined4 *)(DAT_67ffa4f8 + 0x228) = 10;
LAB_67ffa4e8:
  FUN_68082e16(iVar1);
  return;
}

