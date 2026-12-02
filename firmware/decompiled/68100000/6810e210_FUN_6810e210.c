// FUN_6810e210 @ 0x6810e210 (302 bytes)

undefined4 * FUN_6810e210(undefined4 *param_1)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  
  FUN_68088520();
  param_1[0x27] = 0x80226b00;
  *param_1 = 0x80226a68;
  FUN_68093c90(param_1 + 0x29);
  param_1[0x6cc] = 0;
  param_1[0x6d0] = 0;
  *(undefined2 *)(param_1 + 0x6d1) = 0;
  param_1[0x6c6] = 0;
  param_1[0x6c7] = 0;
  *(undefined1 *)((int)param_1 + 0x1b37) = 0;
  param_1[0x6cf] = 0;
  param_1[0x6c4] = 2000;
  *(undefined2 *)((int)param_1 + 0x1b15) = 1;
  param_1[0x6c8] = 1;
  FUN_68091e10(0x82dfeed4,param_1 + 0x27);
  iVar3 = FUN_6809ef98(0x82e01144,0x5b,0);
  if (iVar3 == 0) {
    FUN_68096d80(0x80b62f10,0x36);
    FUN_68096d80(0x80b62f10,0x3b);
  }
  sVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
  iVar3 = FUN_6809ef98(0x82e01144,0x3d,(int)sVar2);
  uVar4 = FUN_6808aae8(param_1);
  uVar1 = 0;
  if ((iVar3 != 0) != uVar4) {
    sVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
    iVar3 = FUN_6809fad0(0x82dfeed0,0x27c,(int)sVar2);
    iVar3 = iVar3 * 0x18;
    cVar5 = *(int *)(iVar3 + -0x7fd1a4b4) != -1;
    if (*(int *)(iVar3 + -0x7fd1a4b0) != -1) {
      cVar5 = cVar5 + '\x02';
    }
    if (*(int *)(iVar3 + -0x7fd1a4ac) != -1) {
      cVar5 = cVar5 + '\x04';
    }
    uVar1 = 0;
    if (cVar5 != '\0') {
      uVar1 = 1;
    }
  }
  *(undefined1 *)(param_1 + 0x6cb) = uVar1;
  param_1[0x6d0] = 0;
  *(undefined2 *)(param_1 + 0x6d1) = 0;
  return param_1;
}

