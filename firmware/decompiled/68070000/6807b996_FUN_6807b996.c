// FUN_6807b996 @ 0x6807b996 (126 bytes)

int FUN_6807b996(int *param_1,byte *param_2,int param_3,uint param_4,uint param_5)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  uint local_18;
  
  local_18 = param_4;
  if (param_1[2] != 1) {
    if (param_3 == 1) {
      iVar2 = *param_1;
    }
    else {
      iVar2 = param_1[1];
    }
    puVar1 = (ushort *)(iVar2 + param_4 * 2);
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
      param_5 = param_5 - 1 & 0xffff;
    } while ((((*puVar3 == (ushort)local_18) && (param_5 != 0)) && (*puVar3 != 0)) &&
            (puVar1 = puVar3 + 1, (ushort)local_18 != 0));
    return (uint)*puVar3 - (local_18 & 0xffff);
  }
  if (param_3 == 1) {
    iVar2 = *param_1;
  }
  else {
    iVar2 = param_1[1];
  }
  iVar2 = FUN_6807f4c6(iVar2 + param_4,param_2,param_5);
  return iVar2;
}

