// FUN_680fce08 @ 0x680fce08 (162 bytes)

void FUN_680fce08(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_418 [512];
  undefined1 auStack_218 [512];
  
  uVar1 = FUN_68088648(param_2,1);
  uVar2 = FUN_68088648(param_2,2);
  uVar3 = FUN_68088630(param_2,3);
  func_0x68082d10(param_1,auStack_218,uVar3,0x200);
  FUN_68087bf8(auStack_418,auStack_218,0x200);
  FUN_68084bd8(param_1,uVar1,uVar2);
  FUN_68082f68(*(undefined4 *)(param_1 + 0x6c),auStack_218,auStack_418);
  iVar4 = FUN_68158d00(param_1 + 0x9c,auStack_218);
  if (iVar4 == 0) {
    FUN_68088740(0,auStack_218);
  }
  if (*(char *)(param_1 + 0xec) == '\0') {
    iVar5 = 0x1e0;
    iVar4 = 800;
  }
  else {
    iVar4 = (int)*(short *)(param_1 + 0xb8);
    iVar5 = (int)*(short *)(param_1 + 0xba);
  }
  FUN_68084c18(param_1,iVar4,iVar5);
  *(undefined1 *)(param_1 + 0x104) = 1;
  FUN_68084c58(param_1,100);
  return;
}

