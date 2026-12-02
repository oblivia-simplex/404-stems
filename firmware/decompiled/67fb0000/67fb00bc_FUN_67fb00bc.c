// FUN_67fb00bc @ 0x67fb00bc (202 bytes)

/* WARNING: Removing unreachable block (ram,0x67fb3ea4) */
/* WARNING: Removing unreachable block (ram,0x67fb3e98) */
/* WARNING: Removing unreachable block (ram,0x67fb3e88) */
/* WARNING: Removing unreachable block (ram,0x67fb3e70) */
/* WARNING: Removing unreachable block (ram,0x67fb3e7a) */
/* WARNING: Removing unreachable block (ram,0x67fb3e94) */
/* WARNING: Removing unreachable block (ram,0x67fb3e9c) */
/* WARNING: Removing unreachable block (ram,0x67fb3e9e) */
/* WARNING: Removing unreachable block (ram,0x67fb3ea2) */
/* WARNING: Removing unreachable block (ram,0x67fb3ea8) */
/* WARNING: Removing unreachable block (ram,0x67fb3eaa) */
/* WARNING: Removing unreachable block (ram,0x67fb3eae) */

undefined4 * FUN_67fb00bc(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 *puVar8;
  
  FUN_67fb3f8e(param_2,0x248);
  if (*(int *)(param_1 + 0x94) == 1) {
    *param_2 = 1;
    func_0x67fb0778(param_1,param_2,1);
    FUN_67fafff6(param_1,param_2);
    func_0x67fb0770(param_1,param_2,1);
    FUN_67faff48(param_1,param_2,1);
    FUN_67fafc54(param_1,param_2,1);
    func_0x67fb0780(param_1,param_2);
    uVar1 = *(ushort *)(param_1 + 0x110);
    *(ushort *)(param_2 + 0x14) = uVar1;
    return (undefined4 *)(uint)uVar1;
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    *param_2 = 3;
    func_0x67fb0778(param_1,param_2,3);
    func_0x67fb0770(param_1,param_2,3);
    uVar1 = *(ushort *)(param_1 + 0x110);
    *(ushort *)(param_2 + 3) = uVar1;
    return (undefined4 *)(uint)uVar1;
  }
  *param_2 = 2;
  func_0x67fb0778(param_1,param_2,2);
  func_0x67fb0770(param_1,param_2,2);
  FUN_67faff48(param_1,param_2,2);
  FUN_67fafc54(param_1,param_2,2);
  puVar2 = (undefined4 *)(param_1 + 0x114);
  *(undefined2 *)((int)param_2 + 0x46) = *(undefined2 *)(param_1 + 0x110);
  param_2 = param_2 + 0x12;
  uVar3 = 0x1e0;
  do {
    uVar4 = puVar2[1];
    uVar5 = puVar2[2];
    uVar6 = puVar2[3];
    puVar8 = puVar2 + 4;
    *param_2 = *puVar2;
    param_2[1] = uVar4;
    param_2[2] = uVar5;
    param_2[3] = uVar6;
    uVar4 = puVar2[5];
    uVar5 = puVar2[6];
    uVar6 = puVar2[7];
    puVar2 = puVar2 + 8;
    param_2[4] = *puVar8;
    param_2[5] = uVar4;
    param_2[6] = uVar5;
    param_2[7] = uVar6;
    param_2 = param_2 + 8;
    bVar7 = 0x1f < uVar3;
    uVar3 = uVar3 - 0x20;
  } while (bVar7);
  return param_2;
}

