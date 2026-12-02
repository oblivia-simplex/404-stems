// FUN_67fd5170 @ 0x67fd5170 (96 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd5170(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  
  _DAT_82e009ac = 0;
  FUN_67fda760();
  local_1c = 2;
  local_1a = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
  local_18 = 0x98;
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

