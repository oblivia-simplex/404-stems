// FUN_67fb21f4 @ 0x67fb21f4 (62 bytes)

void FUN_67fb21f4(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = DAT_67fb22d4;
  **(undefined4 **)(*DAT_67fb22d4 + 0x38) = 0xffffffce;
  if (param_2 == 0) {
    return;
  }
  *(undefined4 *)(*piVar1 + 0x2c) = param_1[2];
  FUN_67fb214e(param_2,param_1[4]);
  piVar1 = (int *)*piVar1;
  puVar2 = param_1;
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    for (puVar2 = (undefined4 *)*param_1;
        (puVar2 != param_1 && (*(byte *)((int)puVar2 + 0x22) <= *(byte *)((int)piVar1 + 0x22)));
        puVar2 = (undefined4 *)*puVar2) {
    }
  }
  iVar3 = puVar2[1];
  *piVar1 = (int)puVar2;
  piVar1[1] = iVar3;
  *(int **)puVar2[1] = piVar1;
  puVar2[1] = piVar1;
  return;
}

