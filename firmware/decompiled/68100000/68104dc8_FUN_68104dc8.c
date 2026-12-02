// FUN_68104dc8 @ 0x68104dc8 (60 bytes)

undefined4 FUN_68104dc8(int *param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  
  if (param_2 != 0) {
    FUN_68091d58();
    return 0;
  }
  sVar1 = (**(code **)(*param_1 + 0x14c))();
  FUN_68092378(&DAT_82e009d0,0x108,param_3,0,(int)sVar1);
  FUN_68091d58();
  return 0;
}

