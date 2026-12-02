// FUN_6805bd1a @ 0x6805bd1a (594 bytes)

void FUN_6805bd1a(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = 0;
  for (; param_2 < param_3; param_2 = param_2 + 1) {
    iVar1 = FUN_6807c380(param_1,param_2,param_2 + 1);
  }
  if ((iVar1 == 0) && (param_4 == 1)) {
    uVar2 = thunk_FUN_6807e76c(param_1);
    FUN_6807c380(param_1,param_2,uVar2);
    return;
  }
  return;
}

