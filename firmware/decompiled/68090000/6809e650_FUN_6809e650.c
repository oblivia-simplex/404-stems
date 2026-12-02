// FUN_6809e650 @ 0x6809e650 (116 bytes)

void FUN_6809e650(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;
  
  local_20 = 2;
  local_1e = (**(code **)(*param_1 + 100))();
  local_1c = param_2;
  iVar1 = FUN_680a6c30(param_1 + 1);
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,&local_20);
      }
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
  }
  if (param_2 - 0x67U < 0xc) {
    if ((1 << (param_2 - 0x67U & 0xff) & 0xc03U) != 0) {
      return;
    }
  }
  FUN_6809ee60();
  return;
}

