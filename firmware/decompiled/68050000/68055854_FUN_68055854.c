// FUN_68055854 @ 0x68055854 (168 bytes)

int FUN_68055854(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_60 [4];
  int iStack_5c;
  char cStack_51;
  int iStack_40;
  int iStack_3c;
  
  iVar1 = FUN_67ffa9f6(param_1,auStack_60);
  iVar4 = -4;
  if (iVar1 == 0) {
    if ((cStack_51 == '\x01') || (cStack_51 == '\x02')) {
      iVar1 = FUN_67ffa9f6(param_1,&iStack_40);
      if (iVar1 == 0) {
        *(undefined4 *)(param_2 + 8) = 0;
        iVar4 = -3;
        *(undefined4 *)(param_2 + 0xc) = 0;
        *(undefined4 *)(param_2 + 0x10) = 0;
        uVar2 = iStack_3c + 0x21U >> 5;
        iStack_40 = 0;
        iVar1 = uVar2 << 2;
        if ((uVar2 != 0) && (*(code **)(param_2 + 0x14) != (code *)0x0)) {
          iVar3 = (**(code **)(param_2 + 0x14))(iVar1,&iStack_40);
          iVar4 = -7;
          if ((iVar3 == 0) && (iStack_40 != 0)) {
            *(int *)(param_2 + 0xc) = iStack_40;
            *(int *)(param_2 + 0x10) = iVar1;
            *(int *)(param_2 + 8) = iStack_5c + 1;
            if (param_3 == 0) {
              iVar4 = FUN_68055aa4(param_1,param_2);
            }
            else {
              iVar4 = FUN_68055c5e(param_1,param_2,1);
            }
            if (iVar4 < 0) {
              FUN_6805582a(param_1,param_2);
              *(undefined4 *)(param_2 + 8) = 0;
            }
          }
        }
      }
    }
    else {
      iVar4 = -0xe;
    }
  }
  return iVar4;
}

