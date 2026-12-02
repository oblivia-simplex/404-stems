// FUN_6815b930 @ 0x6815b930 (362 bytes)

void FUN_6815b930(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  short local_28;
  short local_26;
  
  if (DAT_802499bc != '\0') {
    FUN_68091d48(0x802499b0);
    if ((-1 < param_1[2]) && (param_1[param_1[2] + 0xe7] != 0)) {
      FUN_68095ad8();
    }
  }
  iVar5 = param_1[3];
  if (0 < param_1[3]) {
    do {
      iVar7 = iVar5 + -1;
      piVar6 = (int *)param_1[iVar5 + 0xe6];
      if ((param_1[0x318] <= piVar6[0x10]) &&
         (iVar3 = FUN_68039c88(piVar6,param_2,param_3), iVar3 != 0)) {
        if (0 < iVar5) {
          cVar2 = *(char *)((int)piVar6 + 0x37);
          param_1[0x319] = iVar7;
          if ((cVar2 != '\0') && ((char)piVar6[0x1a] == '\0')) {
            FUN_68087d88(param_1,iVar7);
            iVar3 = iVar7;
            if (param_1[3] < iVar5) {
              iVar3 = param_1[3] + -1;
            }
            iVar5 = param_1[1];
            if (iVar5 != iVar3) {
              if ((-1 < iVar5) && (param_1[iVar5 + 0xe7] != 0)) {
                FUN_68039ee0(param_1[iVar5 + 0xe7],0);
              }
              param_1[1] = iVar3;
              if ((-1 < iVar3) && (param_1[iVar3 + 0xe7] != 0)) {
                FUN_68039ee0(param_1[iVar3 + 0xe7],1);
              }
              FUN_68087d88(param_1,iVar3);
            }
          }
          (**(code **)(*piVar6 + 0x2c))(piVar6,param_2,param_3);
          if (((*(char *)((int)piVar6 + 0x39) != '\0') &&
              (iVar5 = FUN_6805c518(piVar6), -1 < *(short *)(iVar5 + 2))) && (0 < param_1[3])) {
            iVar3 = 0;
            do {
              piVar6 = (int *)param_1[iVar3 + 0xe7];
              if ((piVar6 != (int *)0x0) && (iVar4 = FUN_6805a458(piVar6,iVar5), iVar4 != 0)) {
                (**(code **)(*piVar6 + 0x80))(piVar6);
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < param_1[3]);
          }
          param_1[0x2e8] = iVar7;
          param_1[0x319] = -1;
        }
        break;
      }
      bVar1 = 1 < iVar5;
      iVar5 = iVar7;
    } while (bVar1);
  }
  iVar5 = FUN_6805b6c0(param_1 + 5,&local_28);
  while (iVar5 != 0) {
    if (local_28 == 2) {
      (**(code **)(*param_1 + 0xc))(param_1,(int)local_26);
    }
    iVar5 = FUN_6805b6c0(param_1 + 5,&local_28);
  }
  return;
}

