// thunk_FUN_6809e5d4 @ 0x680a6c36 (4 bytes)

int thunk_FUN_6809e5d4(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_680a8728(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    pcVar2 = (code *)FUN_67fe6f56();
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)();
  }
  return 0;
}

