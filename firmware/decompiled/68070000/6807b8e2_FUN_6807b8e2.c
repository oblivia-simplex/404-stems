// FUN_6807b8e2 @ 0x6807b8e2 (94 bytes)

int FUN_6807b8e2(undefined4 *param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  uint local_18;
  
  puVar1 = (ushort *)*param_1;
  local_18 = param_4;
  if (param_1[2] == 1) {
    iVar2 = thunk_FUN_6807f4b2((ushort *)*param_1,param_2);
    return iVar2;
  }
  do {
    puVar3 = puVar1;
    iVar2 = DAT_6807ba70;
    if (*param_2 < 0x80) {
      local_18 = CONCAT22(local_18._2_2_,(short)(char)*param_2);
    }
    else {
      (**(code **)(DAT_6807ba70 + 0x14))(param_2,&local_18);
      iVar2 = (**(code **)(iVar2 + 0x20))((int)(char)*param_2,1);
      if (iVar2 != 0) {
        param_2 = param_2 + 1;
      }
    }
    param_2 = param_2 + 1;
  } while (((*puVar3 == (ushort)local_18) && (*puVar3 != 0)) &&
          (puVar1 = puVar3 + 1, (ushort)local_18 != 0));
  return (uint)*puVar3 - (local_18 & 0xffff);
}

