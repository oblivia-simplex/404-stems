// FUN_6810d818 @ 0x6810d818 (388 bytes)

void FUN_6810d818(int param_1)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uStack_4b;
  undefined1 auStack_49 [17];
  undefined1 auStack_38 [32];
  
  FUN_6810da00();
  iVar4 = (int)(short)*(undefined4 *)(param_1 + 0x1b28);
  uVar3 = FUN_6809fad0(0x82dfeed0,0x27c,iVar4);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  if (*(int *)(param_1 + 0x1b18) != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1b20);
  }
  FUN_6809b400(0x82dfeed0,auStack_38,0x27c,uVar3,iVar4);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1e);
  iVar4 = thunk_EXT_FUN_0000f562(auStack_38);
  if (iVar4 < 0x13) {
    thunk_EXT_FUN_0000e6ac(&uStack_4b,0x13,s__s_s_s_80241652 + 4,auStack_38);
    cVar1 = *(char *)(param_1 + 0x1b37);
  }
  else {
    thunk_EXT_FUN_0000e6ac(&uStack_4b,0x11,s__s_s_s_80241652 + 4,auStack_38);
    iVar4 = thunk_EXT_FUN_0000f562(&uStack_4b);
    *(undefined2 *)((int)&uStack_4b + iVar4) = 0x2e2e;
    auStack_49[iVar4] = 0;
    cVar1 = *(char *)(param_1 + 0x1b37);
  }
  if (cVar1 != '\0') {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  }
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x78,0xe,&uStack_4b);
  if (*(int *)(param_1 + 0x1b3c) == 0) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    uVar3 = *(undefined4 *)(param_1 + 0x84);
    sVar2 = FUN_6809a468(uVar3,&uStack_4b);
    FUN_68083be8(uVar3,4,(int)(short)(sVar2 + 0xe),0x78,1);
  }
  else {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    uVar3 = *(undefined4 *)(param_1 + 0x84);
    sVar2 = FUN_6809a468(uVar3,&uStack_4b);
    FUN_6809daa8(uVar3,4,(int)(short)(sVar2 + 0xe),0x7c);
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
                    /* "EFX Type:" */
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),4,0xe,s_EFX_Type__6810d9a0);
  if (*(int *)(param_1 + 0x1b28) != 0) {
    return;
  }
                    /* "INPUT FX Setting" */
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),4,4,s_INPUT_FX_Setting_6810d9ac);
  return;
}

