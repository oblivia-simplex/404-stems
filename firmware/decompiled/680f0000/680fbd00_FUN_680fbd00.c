// FUN_680fbd00 @ 0x680fbd00 (348 bytes)

void FUN_680fbd00(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 uStack_48;
  undefined1 auStack_46 [14];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  short local_28 [2];
  short local_24;
  short local_20;
  short local_1c;
  
  local_2c = 0;
  local_34 = 0;
  uStack_30 = 0;
  local_38 = 0;
  FUN_6809e730(local_28,0x2b,10);
  iVar2 = sys_get(&DAT_80591adc,0x2c,0);
  if (iVar2 == 0) {
    return;
  }
  uVar3 = FUN_6809fad0(0x82dfeed0,0x27c,3);
  uVar4 = FUN_6809fad0(0x82dfeed0,0x27c,4);
  sys_get(&DAT_80591adc,0x2c,0xffffffff);
  if (param_2 == 0) {
    uVar5 = 0x17;
LAB_680fbd82:
    FUN_6809e710(local_28,uVar5,*(int *)(param_1 + 0x1b4c) + 0x1a);
    FUN_6809b400(0x82dfeed0,&local_38,0x27c,uVar3,0);
  }
  else if (param_2 == 1) {
    uVar5 = 0x4a;
    uVar3 = uVar4;
    goto LAB_680fbd82;
  }
  if (*(int *)(param_1 + 0x1b70) == param_2) {
    cVar1 = *(char *)(param_1 + 0x1b74);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
    if (cVar1 != '\0') {
      FUN_68093fd0(*(undefined4 *)(param_1 + 0x84),local_28);
      goto LAB_680fbdfa;
    }
    FUN_68083be8(*(undefined4 *)(param_1 + 0x84),(int)local_28[0],(int)(short)(local_1c + -1),
                 (int)local_20,1);
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
LAB_680fbdfa:
  FUN_68082e58(*(undefined4 *)(param_1 + 0x84));
  iVar2 = thunk_EXT_FUN_0000f562(&local_38);
  if (iVar2 < 10) {
    thunk_EXT_FUN_0000e6ac(&uStack_48,10,s__s_s_s_80241652 + 4,&local_38);
  }
  else {
    thunk_EXT_FUN_0000e6ac(&uStack_48,9,s__s_s_s_80241652 + 4,&local_38);
    iVar2 = thunk_EXT_FUN_0000f562(&uStack_48);
    *(undefined2 *)((int)&uStack_48 + iVar2) = 0x2e2e;
    auStack_46[iVar2] = 0;
  }
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)(local_28[0] + 2),
               (int)(short)(local_24 + 2),&uStack_48);
  return;
}

