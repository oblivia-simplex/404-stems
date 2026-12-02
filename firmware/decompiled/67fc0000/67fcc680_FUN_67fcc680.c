// FUN_67fcc680 @ 0x67fcc680 (106 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcc680(ushort param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  
  if (param_1 < 0xa0) {
    *(undefined4 *)((uint)param_1 * 4 + -0x7d200080) = 0;
  }
  local_1c = 2;
  local_1a = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
  local_18 = 0x85;
  iVar1 = FUN_680a6c30(0x82dffc8c);
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)FUN_680a6bf8(0x82dffc8c,(int)(short)iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,&local_1c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
  }
  return;
}

