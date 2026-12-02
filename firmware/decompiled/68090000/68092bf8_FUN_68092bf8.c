// FUN_68092bf8 @ 0x68092bf8 (100 bytes)

void FUN_68092bf8(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (param_2 == 0 && param_3 == 1) {
    FUN_6809ffa8(*param_1);
    return;
  }
  if (((int)param_2 < 1) || (param_3 != 1)) {
    uVar2 = param_2;
    if ((param_2 < 0x80000000) || (param_3 != 1)) goto LAB_68092c40;
    uVar3 = FUN_6809ffa8(*param_1);
    uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
    param_2 = (int)uVar3 + param_2;
    uVar2 = param_2 & ~((int)param_2 >> 0x1f);
  }
  else {
    uVar3 = FUN_6809ffa8(*param_1);
    uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
    uVar2 = param_2 + (int)uVar3;
  }
  param_3 = 0;
  param_2 = uVar1;
LAB_68092c40:
  uVar1 = FUN_680a4738(*param_1,param_2,uVar2,(int)uVar2 >> 0x1f,param_3);
  if (*(char *)(param_1 + 1) != '\0') {
    return;
  }
  *(bool *)(param_1 + 1) = uVar2 != uVar1;
  return;
}

