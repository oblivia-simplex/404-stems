// FUN_681111e0 @ 0x681111e0 (168 bytes)

void FUN_681111e0(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if (*(int *)(param_1 + 0x474) != 1) {
    if ((*(int *)(param_1 + 0x474) == 2) && (*(int *)(param_1 + 0x478) != 0)) {
      if (param_3 == 2) goto LAB_6811122e;
    }
    else {
      if (param_3 == 3) {
        *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0x4dc) * param_2 + *(int *)(param_1 + 0x4f0);
        *(int *)(param_1 + 0xbc) = param_4;
        *(undefined4 *)(param_1 + 0xac) = 1;
        return;
      }
      if (param_3 == 2) {
        *(int *)(param_1 + 0xbc) = param_4;
        *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0x4d8) * param_2 + *(int *)(param_1 + 0x4ec);
        *(undefined4 *)(param_1 + 0xac) = 1;
        return;
      }
      if (param_3 == 1) {
        *(int *)(param_1 + 0xbc) = param_4;
        *(undefined4 *)(param_1 + 0xac) = 1;
        *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0x4d8) * param_2 + *(int *)(param_1 + 0x4e8);
        return;
      }
    }
    return;
  }
  if (param_3 != 2) {
    return;
  }
LAB_6811122e:
  iVar3 = *(int *)(param_1 + 0x4d8) * param_2 + *(int *)(param_1 + param_4 * 4 + 0x504);
  sVar1 = (short)param_4;
  if (*(int *)(param_1 + 0x474) == 2) {
    uStack_20 = 0xc30002;
    uStack_1c = 0xffff;
    iVar4 = *(int *)(param_1 + 0x484);
    iVar2 = FUN_6809f890(0x82e02518,&uStack_20);
    if (iVar4 == iVar2) {
      prm_set(&DAT_82e009d0,0xd1,iVar3,(int)sVar1);
    }
    uStack_20 = 0xc40002;
    iVar4 = *(int *)(param_1 + 0x484);
    uStack_1c = 0xffff;
    iVar2 = FUN_6809f890(0x82e02518,&uStack_20);
    if (iVar4 == iVar2) {
      prm_set(&DAT_82e009d0,0xd2,iVar3,(int)sVar1);
    }
    return;
  }
  prm_set(&DAT_82e009d0,0xa2,iVar3,(int)sVar1);
  return;
}

