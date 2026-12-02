// FUN_6807310a @ 0x6807310a (144 bytes)

int FUN_6807310a(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_498;
  undefined1 auStack_494 [4];
  undefined1 auStack_490 [520];
  int iStack_288;
  undefined4 uStack_264;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  uStack_498 = param_2;
  iVar1 = FUN_6806f148(auStack_490,auStack_494,param_1,iVar3);
  if (iVar1 == 3) {
    if (iVar3 == 0) {
      return 3;
    }
    uStack_498 = param_2;
    iVar1 = FUN_6806f148(auStack_490,auStack_494,param_1,0);
  }
  if (iVar1 == 0) {
    uStack_498 = 0;
    if (iStack_288 << 0x1b < 0) {
      iVar3 = FUN_6806e1b0(auStack_490,&uStack_498);
      if (iVar3 == 0) {
        iVar3 = FUN_6806e126(uStack_264,auStack_490);
        if (iVar3 == 0) {
          iVar1 = 0x15;
        }
        else {
          *(undefined4 *)(iVar3 + 0x4dc) = uStack_498;
          iVar2 = FUN_68072ee6(uStack_264);
          *param_3 = iVar2;
          if (iVar2 == 0) {
            iVar1 = 0x16;
          }
          else {
            *(int *)(iVar2 + 4) = iVar3;
            FUN_68072ecc(*param_3);
          }
        }
      }
      else {
        iVar1 = 0x31;
      }
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}

