// FUN_680f0888 @ 0x680f0888 (52 bytes)

undefined4 FUN_680f0888(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0x22) {
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 != 0) {
      FUN_68096e48();
    }
  }
  else {
    FUN_68003d00((int)(short)param_2,0xffffffff);
  }
  FUN_68091d58();
  FUN_680f0b40(param_1,param_2,1);
  return 1;
}

