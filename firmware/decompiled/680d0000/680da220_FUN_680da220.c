// FUN_680da220 @ 0x680da220 (160 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_680da220(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_6809e710(&local_28,0x7a,0x11);
  FUN_6809e730(&local_28,6,0x2d);
  *param_2 = local_28;
  param_2[1] = local_24;
  param_2[2] = local_20;
  iVar1 = _DAT_80591ca4;
  param_2[3] = local_1c;
  if (5 < iVar1) {
    iVar2 = FUN_6809da98(&local_28);
    iVar5 = *(int *)(param_1 + 0x38);
    iVar3 = (iVar2 * 5) / _DAT_80591ca4;
    iVar4 = _DAT_80591ca4 + -5;
    local_38 = local_28;
    local_34 = local_24;
    local_30 = local_20;
    local_2c = local_1c;
    FUN_68085288(&local_38);
    FUN_6809e710(&local_38,local_28,local_24 + (iVar5 * (iVar2 - iVar3)) / iVar4);
    *param_3 = local_38;
    param_3[1] = local_34;
    param_3[2] = local_30;
    param_3[3] = local_2c;
  }
  return 5 < iVar1;
}

