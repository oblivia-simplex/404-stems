// FUN_6802e640 @ 0x6802e640 (182 bytes)

void FUN_6802e640(int param_1,int *param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  if (param_1 != 0) {
    if (*(char *)(param_1 + 0xe) == '\x10') {
      local_34 = *(undefined4 *)(param_1 + 0x24);
      local_30 = *(undefined4 *)(param_1 + 0x28);
      local_2c = *(undefined4 *)(param_1 + 0x2c);
      local_28 = *(undefined4 *)(param_1 + 0x30);
      local_44 = *param_2;
      local_40 = param_2[1];
      local_3c = param_2[2];
      local_38 = param_2[3];
      FUN_68086f40(&local_44,&local_34);
      iVar2 = FUN_6809b1f0(&local_44);
      iVar3 = FUN_6809da98(&local_44);
      if ((0 < iVar3) && (0 < iVar2)) {
        iVar7 = 0;
        sVar1 = *(short *)(param_1 + 0xc);
        iVar5 = local_40 * sVar1 + *(int *)(param_1 + 4) + local_44 * 2;
        do {
          iVar4 = iVar5;
          iVar6 = iVar2;
          do {
            FUN_6805c558(iVar4,(iVar7 * (param_4 - param_3)) / iVar3 + param_3);
            iVar6 = iVar6 + -1;
            iVar4 = iVar4 + 2;
          } while (iVar6 != 0);
          iVar7 = iVar7 + 1;
          iVar5 = iVar5 + sVar1;
        } while (iVar7 != iVar3);
      }
    }
    FUN_68087780(param_1,param_2);
  }
  return;
}

