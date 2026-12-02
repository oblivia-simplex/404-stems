// FUN_67fd6b58 @ 0x67fd6b58 (356 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd6b58(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  
  FUN_680a6c90(&DAT_82dffc88,0x95,0,0);
  _DAT_82e009a8 = 0xc;
  local_28 = 2;
  local_26 = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
  local_24 = 0x97;
  iVar1 = FUN_680a6c30(0x82dffc8c);
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)FUN_680a6bf8(0x82dffc8c,(int)(short)iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,&local_28);
      }
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
  }
  _DAT_82e009bc = 0;
  local_28 = 2;
  local_26 = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
  local_24 = 0x9c;
  iVar1 = FUN_680a6c30(0x82dffc8c);
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)FUN_680a6bf8(0x82dffc8c,(int)(short)iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,&local_28);
      }
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
  }
  iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x40,0);
  if (3 < iVar1) {
    iVar1 = 4;
  }
  (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x49,0);
  iVar3 = FUN_6809f938();
  _DAT_82e009a4 = iVar1 * iVar3 * 4 + 1;
  local_28 = 2;
  local_26 = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
  local_24 = 0x96;
  iVar1 = FUN_680a6c30(0x82dffc8c);
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)FUN_680a6bf8(0x82dffc8c,(int)(short)iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,&local_28);
      }
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
  }
  FUN_67fd6cf0(0);
  iVar1 = prj_get_param(0x82e2cd08,0,0);
  FUN_680a6c90(&DAT_82dffc88,0x4d,iVar1 * 0x10 + 0x2f,0);
  return;
}

