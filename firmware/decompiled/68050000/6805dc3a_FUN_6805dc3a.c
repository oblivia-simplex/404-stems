// FUN_6805dc3a @ 0x6805dc3a (78 bytes)

int FUN_6805dc3a(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_210 [512];
  int local_10;
  int local_c;
  undefined1 auStack_8 [4];
  
  iVar1 = FUN_6805dc22(param_1,&local_10);
  if (iVar1 == 0) {
    iVar1 = FUN_6805e3d2(local_10,auStack_210,0,1,0x200,auStack_8);
    if ((iVar1 == 0) && (iVar1 = FUN_6805e450(auStack_210,&local_c), iVar1 == 0)) {
      if (local_c == 0) {
        iVar1 = 7;
      }
      else {
        iVar1 = FUN_6805e46c(auStack_210,local_10 + 4);
      }
    }
  }
  return iVar1;
}

