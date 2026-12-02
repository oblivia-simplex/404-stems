// FUN_681123a0 @ 0x681123a0 (162 bytes)

void FUN_681123a0(int param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined2 local_1c;
  
  if (*(int *)(param_1 + 0x474) == 2) {
    local_20 = 0xc30002;
    local_1c = 0xffff;
    iVar2 = *(int *)(param_1 + 0x484);
    iVar1 = FUN_6809f890(0x82e02518,&local_20);
    if (iVar2 == iVar1) {
      prm_set(&DAT_82e009d0,0xd1,param_2,(int)param_3);
    }
    local_20 = 0xc40002;
    iVar2 = *(int *)(param_1 + 0x484);
    local_1c = 0xffff;
    iVar1 = FUN_6809f890(0x82e02518,&local_20);
    if (iVar2 == iVar1) {
      prm_set(&DAT_82e009d0,0xd2,param_2,(int)param_3);
    }
    return;
  }
  prm_set(&DAT_82e009d0,0xa2,param_2,(int)param_3);
  return;
}

