// FUN_6809aa60 @ 0x6809aa60 (106 bytes)

void FUN_6809aa60(undefined4 *param_1,short param_2,short param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_30 [16];
  
  uVar2 = FUN_6809a8a8(param_4);
  sVar1 = (**(code **)(*(int *)*param_1 + 0x54))((int *)*param_1);
  (**(code **)(*(int *)*param_1 + 0x13c))((int *)*param_1,auStack_30,(int)sVar1,param_4,uVar2);
  iVar3 = FUN_6809b1f0(auStack_30);
  (**(code **)(*(int *)*param_1 + 300))
            ((int *)*param_1,
             (int)(short)(((*(short *)(param_1 + 5) + param_2) -
                          (short)((uint)((iVar3 + 1) - (iVar3 + 1 >> 0x1f)) >> 1)) + 1),
             (int)(short)(*(short *)(param_1 + 6) + param_3),param_4,uVar2);
  return;
}

