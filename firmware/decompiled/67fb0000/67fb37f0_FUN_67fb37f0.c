// FUN_67fb37f0 @ 0x67fb37f0 (30 bytes)

uint FUN_67fb37f0(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  
  FUN_67fa4bac();
  func_0x67fb4954(param_1,param_2);
  puVar1 = DAT_67fa4c0c;
  puVar3 = (uint *)DAT_67fa4c0c[1];
  puVar5 = (uint *)((int *)*DAT_67fa4c0c + 1);
  uVar2 = *puVar3 + *(int *)*DAT_67fa4c0c;
  puVar4 = puVar3 + 1;
  *puVar3 = uVar2;
  if (puVar1 <= puVar5) {
    puVar5 = puVar1 + -0x37;
  }
  if (puVar1 <= puVar4) {
    puVar4 = puVar1 + -0x37;
  }
  *puVar1 = (uint)puVar5;
  puVar1[1] = (uint)puVar4;
  return uVar2 & 0x7fffffff;
}

