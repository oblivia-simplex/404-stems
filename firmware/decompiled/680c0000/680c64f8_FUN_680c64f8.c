// FUN_680c64f8 @ 0x680c64f8 (106 bytes)

undefined4
FUN_680c64f8(int param_1,short *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,undefined4 param_7)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int iStack_20;
  int local_1c;
  int local_18;
  int iStack_14;
  
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if (*(char *)(param_1 + 0x18) != '\0') {
    local_24 = param_7;
    iStack_20 = param_6;
    local_1c = param_5 / (param_6 * 0x7f);
    local_18 = local_1c * param_6 * 0x7f;
    iStack_14 = param_5;
    local_2c = param_3;
    local_28 = param_4;
    iVar3 = FUN_680c6700(param_1,&local_2c);
    if (iVar3 != 0) {
      param_6 = (param_5 - *(int *)(iVar3 + 0x218)) / param_6;
      sVar2 = *(short *)(iVar3 + param_6 * 4);
      sVar1 = *(short *)(iVar3 + param_6 * 4 + 2);
      if (sVar2 != 0x7fff || sVar1 != -0x8000) {
        *param_2 = sVar2;
        param_2[1] = sVar1;
        return 1;
      }
    }
  }
  return 0;
}

