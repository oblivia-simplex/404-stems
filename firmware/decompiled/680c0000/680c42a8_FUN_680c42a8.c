// FUN_680c42a8 @ 0x680c42a8 (94 bytes)

bool FUN_680c42a8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = param_1[3];
  if ((char)iVar1 != '\0') {
    iVar2 = param_1[4] * *param_1;
    FUN_68035590(0x82e02518,param_1 + 5,&iStack_1c,&iStack_20);
    if (iVar2 - iStack_20 == 0 || iVar2 < iStack_20) {
      iStack_20 = iVar2;
    }
    if (iVar2 < iStack_1c) {
      iStack_20 = iStack_1c;
    }
    FUN_68035510(0x82e02518,param_1 + 5,iStack_20);
    *param_1 = 0;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[4] = 1;
  }
  return (char)iVar1 != '\0';
}

