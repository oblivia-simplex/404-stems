// FUN_6810d660 @ 0x6810d660 (276 bytes)

undefined4 * FUN_6810d660(undefined4 *param_1)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char cVar6;
  
  FUN_68088520();
  param_1[0x27] = 0x80226a58;
  *param_1 = 0x802269c0;
  FUN_68093c90(param_1 + 0x29);
  *(undefined4 *)((int)param_1 + 0x1b41) = 0;
  param_1[0x6c4] = 2000;
  *(undefined2 *)((int)param_1 + 0x1b15) = 1;
  param_1[0x6c8] = 1;
  param_1[0x6cc] = 1;
  param_1[0x6ce] = 0;
  param_1[0x6d1] = 0;
  param_1[0x6c6] = 0;
  param_1[0x6c7] = 0;
  FUN_68091e10(0x82dfeed4,param_1 + 0x27);
  sVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
  iVar3 = FUN_6809ef98(0x82e01144,0x3d,(int)sVar2);
  uVar4 = FUN_6809fad0(0x82dfeed0,0x276,(int)sVar2);
  param_1[0x6ca] = uVar4;
  param_1[0x6cb] = uVar4;
  uVar5 = FUN_6808aae8(param_1);
  uVar1 = 0;
  if ((iVar3 != 0) != uVar5) {
    sVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
    iVar3 = FUN_6809fad0(0x82dfeed0,0x27c,(int)sVar2);
    iVar3 = iVar3 * 0x18;
    cVar6 = *(int *)(iVar3 + -0x7fd1a4b4) != -1;
    if (*(int *)(iVar3 + -0x7fd1a4b0) != -1) {
      cVar6 = cVar6 + '\x02';
    }
    if (*(int *)(iVar3 + -0x7fd1a4ac) != -1) {
      cVar6 = cVar6 + '\x04';
    }
    uVar1 = 0;
    if (cVar6 != '\0') {
      uVar1 = 1;
    }
  }
  *(undefined1 *)(param_1 + 0x6cd) = uVar1;
  *(undefined4 *)((int)param_1 + 0x1b41) = 0;
  *(undefined2 *)((int)param_1 + 0x1b45) = 0;
  return param_1;
}

