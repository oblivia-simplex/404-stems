// thunk_FUN_680c5bc0 @ 0x68086998 (4 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_680c5bc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  longlong lVar5;
  undefined1 auStack_8c [88];
  undefined1 auStack_34 [16];
  
  thunk_FUN_67fe49d0();
  lVar5 = FUN_680a4738(param_2,extraout_r1,0,0,0);
  if (((lVar5 == 0) && (iVar1 = FUN_680a4708(param_2,&DAT_83ff1e20,0x200), iVar1 == 0x200)) &&
     (_DAT_83ff1e20 == 0x56574652)) {
    *(undefined4 *)(param_3 + 4) = 0;
    iVar1 = thunk_EXT_FUN_0001ba94();
    iVar2 = thunk_EXT_FUN_0001ba94(0x83ff1e28);
    iVar3 = thunk_EXT_FUN_0001ba94(0x83ff1e2c);
    iVar4 = thunk_EXT_FUN_0001ba94(0x83ff1e30);
    if (((iVar2 == 48000) && (iVar3 - 1U < 2)) && (iVar4 == 0x10)) {
      FUN_68085e48(auStack_8c);
      FUN_68086000(auStack_8c,0x83ff1e24,4);
      FUN_68086000(auStack_8c,0x83ff1e28,4);
      FUN_68086000(auStack_8c,0x83ff1e2c,4);
      FUN_68086000(auStack_8c,0x83ff1e30,4);
      FUN_68085e78(auStack_34,auStack_8c);
      iVar2 = thunk_EXT_FUN_0000f450(auStack_34,0x83ff1e40,0x10);
      if (iVar2 != 0) {
        return 0;
      }
      *(undefined4 *)(param_3 + 0x18) = 0x200;
      *(int *)(param_3 + 0x1c) = iVar1 + 8;
      *(int *)(param_3 + 8) = iVar3;
      *(undefined4 *)(param_3 + 0xc) = 0x200;
      *(int *)(param_3 + 0x10) = iVar1 + 8;
      return 1;
    }
  }
  return 0;
}

