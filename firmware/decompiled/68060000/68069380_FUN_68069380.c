// FUN_68069380 @ 0x68069380 (34 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68069380(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  
  if (((param_1 == 2) && (iVar2 = FUN_67fda780(), iVar2 == 0)) &&
     (iVar2 = FUN_68087510(), iVar2 == 0)) {
    return;
  }
  if (1 < param_1) {
    return;
  }
  FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
  FUN_680a6c90(&DAT_82dffc88,0x7c,0,1);
  uStack_1c = 2;
  uStack_1a = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
  uStack_18 = 0xab;
  iVar2 = FUN_680a6c30(0x82dffc8c);
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      puVar1 = (undefined4 *)FUN_680a6bf8(0x82dffc8c,(int)(short)iVar3);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(puVar1,&uStack_1c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar2 != iVar3);
  }
  return;
}

