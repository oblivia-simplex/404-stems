// FUN_680577f6 @ 0x680577f6 (82 bytes)

void FUN_680577f6(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_294 [512];
  undefined1 auStack_94 [20];
  int iStack_80;
  int iStack_7c;
  undefined1 auStack_70 [92];
  undefined4 auStack_14 [2];
  
  iVar1 = FUN_68053fc8(*param_1,auStack_14);
  if ((iVar1 == 0) && (iVar1 = FUN_6805c39a(auStack_14[0],auStack_70,auStack_294,0x200), iVar1 == 0)
     ) {
    iVar1 = FUN_68058206(*param_1,param_1[1],auStack_94,auStack_294,0x200);
    if (iVar1 == 0) {
      FUN_68057738(param_1,auStack_70,iStack_7c + iStack_80,auStack_294,0x200);
    }
  }
  return;
}

