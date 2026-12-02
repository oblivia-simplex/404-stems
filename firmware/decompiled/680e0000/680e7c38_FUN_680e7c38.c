// FUN_680e7c38 @ 0x680e7c38 (764 bytes)

void FUN_680e7c38(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  short asStack_74 [2];
  short sStack_70;
  undefined1 auStack_64 [16];
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iStack_34 = param_1[1];
  iStack_30 = param_1[2];
  iStack_2c = param_1[3];
  iStack_28 = param_1[4];
  FUN_6809dad8(param_1[0x21],0x100000f,0x1000000);
  FUN_68094040(param_1[0x21],&iStack_34);
  iVar3 = iStack_30;
  if (*(char *)((int)param_1 + 0xe1) == '\0') {
    uVar8 = param_1[0x27];
  }
  else {
    uVar8 = param_1[0x27];
    uVar4 = param_1[0x2c];
    iVar2 = param_1[0x33];
    *(undefined1 *)((int)param_1 + 0xe1) = 0;
    if (((int)(iVar2 + uVar8) <= (int)uVar4) || ((int)uVar4 < (int)uVar8)) {
      if ((int)(iVar2 + uVar8) <= (int)uVar4) {
        uVar4 = (uVar4 - iVar2) + 1;
      }
      param_1[0x27] = uVar4;
      uVar8 = uVar4;
    }
    uVar4 = param_1[0x2b] - iVar2;
    if ((param_1[0x2b] - iVar2 < (int)uVar8) || (uVar4 = uVar8, 0x7fffffff < uVar8)) {
      uVar8 = uVar4 & ~((int)uVar4 >> 0x1f);
      param_1[0x27] = uVar8;
    }
  }
  iStack_38 = iStack_28;
  iStack_40 = iStack_30;
  iStack_3c = iStack_2c;
  iStack_44 = iStack_34;
  if (*(char *)((int)param_1 + 0xa9) != '\0') {
    if (param_1[0xd5] == 1) {
      iStack_44 = param_1[0xd6] + iStack_34 + 2;
    }
    else {
      iStack_3c = iStack_2c - param_1[0xd6];
    }
  }
  iStack_48 = iStack_28;
  iStack_50 = iStack_30;
  iStack_4c = iStack_3c;
  iStack_54 = iStack_44;
  if (*(char *)((int)param_1 + 0xaa) != '\0') {
    iVar2 = (**(code **)(*param_1 + 200))(param_1);
    iStack_48 = iVar2 + iVar3 + -1;
    (**(code **)(*param_1 + 0xe0))(param_1,&iStack_54);
  }
  FUN_68087738(param_1[0x21],auStack_64);
  if (*(char *)((int)param_1 + 0xaa) != '\0') {
    iStack_40 = iStack_48 + 1;
  }
  FUN_68085288(&iStack_44,param_1[0x34]);
  if ((char)param_1[0x2a] == '\0') {
    iVar3 = -1;
    cVar1 = *(char *)((int)param_1 + 0x37);
  }
  else {
    iVar3 = param_1[0x2c];
    cVar1 = *(char *)((int)param_1 + 0x37);
  }
  if ((cVar1 != '\0') && ((char)param_1[0x15] == '\0')) {
    iVar3 = -1;
  }
  if (param_1[0x2b] < 1) {
    iStack_38 = iStack_28;
    iStack_40 = iStack_30;
    iStack_3c = iStack_2c;
    iStack_44 = iStack_34;
    if (*(char *)((int)param_1 + 0xa9) != '\0') {
      iStack_3c = iStack_2c - param_1[0xd6];
    }
    if (*(char *)((int)param_1 + 0xe2) != '\0') {
      FUN_6809db98(param_1[0x21],2);
      iVar3 = (**(code **)(*param_1 + 300))(param_1);
      if (iVar3 == 0) {
                    /* "EMPTY" */
        pcVar6 = s_EMPTY_80241356;
      }
      else {
                    /* "FOLDER ERROR" */
        pcVar6 = s_FOLDER_ERROR_80241349;
      }
      FUN_68087f70(param_1[0x21],asStack_74,pcVar6);
      FUN_68006da0(asStack_74,&iStack_44,0x21);
      FUN_6809dad8(param_1[0x21],0x100000f,0xffffffff);
      FUN_6809dba0(param_1[0x21],(int)asStack_74[0],(int)sStack_70,pcVar6);
    }
  }
  else if ((0 < param_1[0x33]) && ((int)uVar8 < param_1[0x2b])) {
    iVar2 = 0;
    do {
      iVar7 = uVar8 + iVar2;
      FUN_68080b50(param_1[0x21],&iStack_44);
      if (param_1[0x31] < iVar7) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0;
        if (param_1[0x30] <= iVar7) {
          uVar5 = 1;
        }
      }
      (**(code **)(*param_1 + 0xcc))(param_1,iVar7);
      (**(code **)(*param_1 + 0xd0))
                (param_1,&iStack_44,iVar2,iVar7,(uVar8 - iVar3) + iVar2 == 0,uVar5);
      FUN_68080b50(param_1[0x21],auStack_64);
      FUN_6809a880(&iStack_44,0,param_1[0x34]);
      iVar2 = iVar2 + 1;
    } while ((iVar2 < param_1[0x33]) && ((int)(uVar8 + iVar2) < param_1[0x2b]));
  }
  FUN_68080b50(param_1[0x21],auStack_64);
  iVar3 = iStack_30;
  if (*(char *)((int)param_1 + 0xa9) != '\0') {
    iStack_38 = iStack_28;
    iStack_40 = iStack_30;
    iStack_3c = iStack_2c;
    iStack_44 = iStack_34;
    if (*(char *)((int)param_1 + 0xaa) != '\0') {
      iStack_40 = (**(code **)(*param_1 + 200))(param_1);
      iStack_40 = iStack_40 + iVar3;
    }
    if (param_1[0xd5] == 1) {
      iStack_3c = iStack_44 + param_1[0xd6];
    }
    else {
      iStack_44 = iStack_3c - param_1[0xd6];
      iStack_3c = iStack_3c + -3;
      iStack_44 = iStack_44 + -2;
    }
    (**(code **)(*param_1 + 0xdc))(param_1,&iStack_44);
  }
  if ((char)param_1[0x32] != '\0') {
    (**(code **)(*param_1 + 0xe4))(param_1);
  }
  return;
}

