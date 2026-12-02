// FUN_680e8c40 @ 0x680e8c40 (176 bytes)

void FUN_680e8c40(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  iStack_24 = param_1[1];
  iStack_20 = param_1[2];
  iStack_1c = param_1[3];
  iStack_18 = param_1[4];
  if (*(char *)((int)param_1 + 0xa9) != '\0') {
    iStack_1c = iStack_1c - param_1[0xd6];
  }
  uStack_2c = param_2;
  iStack_28 = param_3;
  iVar1 = FUN_6808c620(&iStack_24,&uStack_2c);
  if (iVar1 == 0) {
    func_0x680d4060(param_1 + 0x22);
  }
  else {
    FUN_68000e50();
    param_3 = param_3 - iStack_20;
    iVar2 = param_3 / param_1[0x34];
    iVar1 = (**(code **)(*param_1 + 0x110))(param_1,iVar2,0);
    if (iVar1 != 0) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      else if (param_1[0x33] <= iVar2) {
        iVar2 = param_1[0x33] + -1;
      }
      (**(code **)(*param_1 + 0x94))(param_1,param_1[0x27] + iVar2);
      iVar1 = FUN_680d3fe8(param_1 + 0x22,param_2,param_3);
      if (iVar1 == 0) {
        param_1[0x28] = 1;
        return;
      }
      (**(code **)(*param_1 + 0x3c))(param_1,param_1[0x22],param_1[0x23]);
      return;
    }
  }
  return;
}

