// FUN_680a9950 @ 0x680a9950 (224 bytes)

int FUN_680a9950(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  
  uVar4 = *(uint *)(param_1 + 0x143c8);
  pcVar6 = (char *)(param_1 + 0x14261);
  if (*(int *)(param_1 + 0x143cc) < (int)(uint)(uVar4 < 0xb801)) {
    FUN_680a4738(*(undefined4 *)(param_1 + 0x14270),1,-uVar4,
                 -(uint)(uVar4 != 0) - *(int *)(param_1 + 0x143cc),1);
    uVar7 = FUN_6809ffa8(*(undefined4 *)(param_1 + 0x14270));
    iVar5 = *(int *)(param_1 + 0x143c8);
    cVar1 = *pcVar6;
  }
  else {
    FUN_680a4738(*(undefined4 *)(param_1 + 0x14270),1,0xffff4800,0xffffffff,1);
    uVar7 = FUN_6809ffa8(*(undefined4 *)(param_1 + 0x14270));
    iVar5 = 0xb800;
    cVar1 = *pcVar6;
  }
  if (cVar1 != -1) {
    iVar2 = FUN_680a4708(*(undefined4 *)(param_1 + 0x14270),*param_2,iVar5);
    if (*pcVar6 != -1) {
      param_2[0xc] = 0;
      uVar3 = *(undefined4 *)(param_1 + 0x14270);
      *(undefined8 *)(param_2 + 6) = uVar7;
      param_2[8] = 1;
      if (iVar2 == iVar5) {
        FUN_680a4738(uVar3,0,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0);
        return iVar5;
      }
      FUN_680a4738(uVar3,1,-iVar5,-iVar5 >> 0x1f,1);
      return iVar2;
    }
  }
  return 0;
}

