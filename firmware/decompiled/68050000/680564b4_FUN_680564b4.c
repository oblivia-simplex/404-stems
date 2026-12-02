// FUN_680564b4 @ 0x680564b4 (42 bytes)

undefined4 FUN_680564b4(int param_1,int *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_68058b18();
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = (char)iVar1;
  }
                    /* "TW$" */
  iVar1 = *(int *)(DAT_680568b4 + iVar1 * 4);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

