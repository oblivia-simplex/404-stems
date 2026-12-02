// FUN_680584d2 @ 0x680584d2 (152 bytes)

int FUN_680584d2(undefined4 param_1,uint *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_34 [32];
  
  if (*(short *)((int)param_2 + 0x22) != 0) {
    bVar1 = false;
    do {
      do {
        uVar4 = param_2[0x16];
      } while ((uVar4 & 1) != 0);
      if (param_2[0x18] != uVar4) {
        bVar1 = true;
      }
    } while (param_2[0x16] != uVar4);
    if (!bVar1) goto LAB_6805855e;
  }
  uVar2 = (**(code **)(param_2[4] + 8))(param_1);
  iVar3 = FUN_68058b96(param_2,uVar2);
  if (iVar3 != 0) {
    return iVar3;
  }
  FUN_6807f3a2(auStack_34,0,0x1c);
  iVar3 = FUN_680582f8(param_2,param_1,-DAT_680586d8,auStack_34,0x1c);
  if (iVar3 == 0) {
    FUN_68058bcc(param_2 + 10,auStack_34);
    if ((param_2[0x10] & 0x1ff) == 0) {
      *param_2 = *param_2 | 2;
      param_2[0x18] = param_2[0x16];
      goto LAB_6805855e;
    }
    iVar3 = 0x16;
  }
  FUN_68058bae(param_2,param_1);
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_6805855e:
  *(short *)((int)param_2 + 0x22) = *(short *)((int)param_2 + 0x22) + 1;
  return 0;
}

