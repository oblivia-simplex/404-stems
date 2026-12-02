// FUN_67fe5238 @ 0x67fe5238 (164 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fe5238(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  
  iVar2 = param_2;
  if (9 < param_2) {
    iVar2 = 10;
  }
  if (param_2 < 1) {
    iVar2 = 0;
  }
  if (_DAT_8024595c != iVar2) {
    _DAT_8024595c = iVar2;
  }
  if (param_2 < 1) {
    FUN_67fea578(0x80591b24);
  }
  else {
    FUN_680962c8(0x80591b24,iVar2 * 60000);
    FUN_680962b0(0x80591b24);
    FUN_680962c0(0x80591b24);
  }
  local_1c = 2;
  local_1a = (**(code **)(*param_1 + 100))(param_1);
  local_18 = 1;
  iVar2 = FUN_680a6c30(param_1 + 1);
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      puVar1 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar3);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(puVar1,&local_1c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar2 != iVar3);
  }
  return;
}

