// FUN_680f58d8 @ 0x680f58d8 (112 bytes)

/* WARNING: Possible PIC construction at 0x680f5932: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x680f5936) */

void FUN_680f58d8(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  FUN_6809e710(0x80cfe8c8,1,0xc);
  FUN_6809e730(0x80cfe8c8,0x7e,8);
  iVar1 = func_0x680501b0(0x82e0e9b4);
  *(int *)(param_1 + 0x3c) = iVar1;
  if (iVar1 != *(int *)(param_1 + 0x40)) {
    FUN_680a34b8();
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x3c);
  }
  if (*(char *)(param_1 + 0x44) == '\0') {
    return;
  }
  iVar1 = FUN_68094ba0(0x42);
  if (iVar1 == 0) {
                    /* "Make file system completerd." */
    pcVar2 = s_Make_file_system_completerd__680f595c;
  }
  else {
                    /* "Make file system failed." */
    pcVar2 = s_Make_file_system_failed__680f5940;
  }
  (*(code *)0xef5d)(pcVar2);
  return;
}

