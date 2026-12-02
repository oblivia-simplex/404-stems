// FUN_6807b940 @ 0x6807b940 (86 bytes)

int FUN_6807b940(undefined4 *param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 local_18;
  
  iVar1 = DAT_6807ba70;
  puVar4 = (ushort *)*param_1;
  local_18 = param_4;
  if (param_1[2] == 1) {
    while( true ) {
      (**(code **)(iVar1 + 0x14))(puVar4,&local_18);
      uVar2 = *param_2;
      if (((uVar2 != (ushort)local_18) || (uVar2 == 0)) || ((ushort)local_18 == 0)) break;
      iVar3 = (**(code **)(iVar1 + 0x20))((int)(char)*puVar4,1);
      if (iVar3 != 0) {
        puVar4 = (ushort *)((int)puVar4 + 1);
      }
      puVar4 = (ushort *)((int)puVar4 + 1);
      param_2 = param_2 + 1;
    }
  }
  else {
    while( true ) {
      uVar2 = *param_2;
      local_18._0_2_ = *puVar4;
      if (((uVar2 != (ushort)local_18) || (uVar2 == 0)) || ((ushort)local_18 == 0)) break;
      puVar4 = puVar4 + 1;
      param_2 = param_2 + 1;
    }
  }
  return (uint)uVar2 - (uint)(ushort)local_18;
}

