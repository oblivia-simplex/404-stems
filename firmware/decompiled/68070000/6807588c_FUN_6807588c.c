// FUN_6807588c @ 0x6807588c (170 bytes)

undefined4 FUN_6807588c(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_24 [2];
  undefined1 auStack_1c [12];
  
  iVar1 = FUN_6807571c(*(undefined4 *)(param_1 + 0x208),param_3);
  if (iVar1 != 0) {
    if (*(char *)(*(int *)(param_1 + 0x22c) + 0x2d) != '\x03') {
      uVar2 = FUN_6807575a(param_1,param_2);
      return uVar2;
    }
    iVar1 = FUN_680781a8(*(int *)(param_1 + 0x22c),0xffffffff,local_24);
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(local_24[0] + 8);
      FUN_6807f3a2(uVar2,0,0x200);
      iVar1 = FUN_6807b7d8(param_2);
      if (iVar1 == 1) {
        FUN_6806ad2e(uVar2,param_2);
      }
      else {
        FUN_6807f50e(uVar2,*param_2,(param_2[1] - *param_2) / 2);
      }
      iVar1 = FUN_68068432(*(undefined4 *)(param_1 + 0x22c),uVar2,*(undefined4 *)(local_24[0] + 8));
      if (iVar1 == 0) {
        FUN_6807b848(auStack_1c,uVar2,2);
        uVar2 = FUN_68076ad8(param_1,auStack_1c);
      }
      else {
        uVar2 = 1;
      }
      FUN_680781e0(*(undefined4 *)(param_1 + 0x22c),local_24[0]);
      return uVar2;
    }
  }
  return 1;
}

