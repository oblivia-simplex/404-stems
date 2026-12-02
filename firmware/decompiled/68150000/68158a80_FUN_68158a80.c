// FUN_68158a80 @ 0x68158a80 (196 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68158a80(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  
  if (*(char *)(param_1 + 2) == '\0') {
    iVar1 = thunk_FUN_68006aa0();
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 1) = 1;
      FUN_67fe0c70(1);
      FUN_680a6c60();
    }
    uVar3 = 1;
    prm_set(&DAT_82e009d0,0xeb,1,0xffffffff);
  }
  else {
    if ((*(char *)(param_1 + 1) != '\0') && (iVar1 = thunk_FUN_68006aa0(), iVar1 != 0)) {
      FUN_68016a58();
      FUN_67fd8f30();
      FUN_680177b8();
    }
    thunk_EXT_FUN_0000408c(7);
    uVar3 = 0;
    prm_set(&DAT_82e009d0,0xeb,0,0xffffffff);
    FUN_67fdbdd8();
  }
  *(char *)(param_1 + 2) = (char)uVar3;
  local_1c = 2;
  _DAT_82e00200 = uVar3;
  local_1a = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
  local_18 = 0x87;
  iVar1 = FUN_680a6c30(0x82dffc8c);
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      puVar2 = (undefined4 *)FUN_680a6bf8(0x82dffc8c,(int)(short)iVar4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,&local_1c);
      }
      iVar4 = iVar4 + 1;
    } while (iVar1 != iVar4);
  }
  return;
}

