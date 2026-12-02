// FUN_68114618 @ 0x68114618 (80 bytes)

void FUN_68114618(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  uStack_20 = 0;
  uStack_1c = *param_2;
  uStack_18 = param_2[2];
  iStack_14 = (uint)*(ushort *)(param_2 + 4) * 0xc;
  uVar1 = FUN_68145610((uint)*(ushort *)(param_2 + 4),0xc,&uStack_20);
  *param_1 = uVar1;
  uStack_1c = param_2[1];
  uStack_18 = param_2[3];
  iStack_14 = (uint)*(ushort *)((int)param_2 + 0x12) * 0xc;
  uVar1 = FUN_68145610((uint)*(ushort *)((int)param_2 + 0x12),0xc,&uStack_20);
  param_1[1] = uVar1;
  param_1[2] = param_2[5];
  return;
}

