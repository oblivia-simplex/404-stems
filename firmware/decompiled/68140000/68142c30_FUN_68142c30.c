// FUN_68142c30 @ 0x68142c30 (132 bytes)

undefined4 * FUN_68142c30(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *param_1 = param_2;
  uVar1 = *param_3;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  param_1[0x207] = param_3[3];
  param_1[0x204] = uVar1;
  param_1[0x205] = uVar3;
  param_1[0x206] = uVar4;
  iVar2 = FUN_6809b1f0(param_1 + 0x204);
  *(short *)(param_1 + 0x208) = (short)((uint)(iVar2 - (iVar2 >> 0x1f)) >> 1);
  iVar2 = FUN_6809da98(param_1 + 0x204);
  *(short *)((int)param_1 + 0x822) = (short)((uint)(iVar2 - (iVar2 >> 0x1f)) >> 1);
  param_1[0x209] = 0x1e;
  param_1[0x20a] = 0x14;
  param_1[0x20b] = 0xbe;
  *(undefined4 *)((int)param_1 + 0x832) = 0x640064;
  *(undefined2 *)((int)param_1 + 0x836) = 1;
  param_1[0x202] = 0;
  param_1[0x203] = 0;
  *(undefined2 *)(param_1 + 0x201) = 0;
  param_1[0x20e] = 0x1000000;
  param_1[0x210] = 0x1000000;
  param_1[0x20f] = 0x100000f;
  return param_1;
}

