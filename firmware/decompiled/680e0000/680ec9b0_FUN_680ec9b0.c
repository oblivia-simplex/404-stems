// FUN_680ec9b0 @ 0x680ec9b0 (98 bytes)

undefined4 FUN_680ec9b0(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = prm_get(&DAT_82e009d0,0,0xffffffff);
  if (*(char *)(param_1 + 0x1a6c) != '\0') {
    sVar1 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
  }
  uVar2 = FUN_6809f9e0(0x2a);
  FUN_68092378(&DAT_82e009d0,(int)(short)(sVar1 + 0x35),-param_3,uVar2,0xffffffff);
  return 0;
}

