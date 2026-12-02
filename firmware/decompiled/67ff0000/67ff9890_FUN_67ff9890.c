// FUN_67ff9890 @ 0x67ff9890 (404 bytes)

int FUN_67ff9890(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_8c;
  undefined1 auStack_88 [56];
  char local_50 [8];
  int local_48;
  int iStack_44;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];
  
  iVar4 = 0;
  local_8c = 0;
  iVar2 = FUN_68076cd0(param_5,param_7,*(undefined1 *)(param_2 + 0x208),0,param_6,param_1);
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar3 = *(undefined4 *)(param_2 + 0x214);
  *(undefined4 *)(param_5 + 0x210) = *(undefined4 *)(param_2 + 0x210);
  *(undefined4 *)(param_5 + 0x214) = uVar3;
  uVar3 = *(undefined4 *)(param_2 + 0x264);
  *(undefined4 *)(param_5 + 0x260) = *(undefined4 *)(param_2 + 0x260);
  *(undefined4 *)(param_5 + 0x264) = uVar3;
  *(undefined4 *)(param_5 + 0x234) = *(undefined4 *)(param_2 + 0x234);
  *(undefined1 *)(param_5 + 0x218) = *(undefined1 *)(param_2 + 0x218);
  *(undefined2 *)(param_5 + 0x21c) = *(undefined2 *)(param_2 + 0x21c);
  *(undefined2 *)(param_5 + 0x21a) = *(undefined2 *)(param_2 + 0x21a);
  *(undefined1 *)(param_5 + 0x21e) = *(undefined1 *)(param_2 + 0x21e);
  *(undefined2 *)(param_5 + 0x222) = *(undefined2 *)(param_2 + 0x222);
  *(undefined2 *)(param_5 + 0x220) = *(undefined2 *)(param_2 + 0x220);
  *(undefined1 *)(param_5 + 0x224) = *(undefined1 *)(param_2 + 0x224);
  *(undefined2 *)(param_5 + 0x226) = *(undefined2 *)(param_2 + 0x226);
  *(undefined1 *)(param_5 + 0x225) = *(undefined1 *)(param_2 + 0x225);
  *(undefined2 *)(param_5 + 0x228) = *(undefined2 *)(param_2 + 0x228);
  *(undefined1 *)(param_5 + 0x22a) = *(undefined1 *)(param_2 + 0x22a);
  *(undefined1 *)(param_5 + 0x242) = *(undefined1 *)(param_2 + 0x242);
  iVar2 = FUN_68076b86(param_2);
  if (iVar2 != 0) {
    return iVar2;
  }
  local_50[0] = *(char *)(param_6 + 0x242);
  local_48 = *(int *)(param_6 + 0x210);
  iStack_44 = *(int *)(param_6 + 0x214);
  FUN_6807e1b6(auStack_88,auStack_38,param_1,param_6 + 0x234,local_50,&local_48,4);
  iVar2 = FUN_6807545a(param_5,*(char *)(param_5 + 0x259) + '\x01',auStack_88,auStack_30,0,0x77,
                       &local_8c);
  if (iVar2 == 0) {
    iVar2 = iVar4;
    if ((local_50[0] != *(char *)(param_6 + 0x242)) ||
       (local_48 != *(int *)(param_6 + 0x210) || iStack_44 != *(int *)(param_6 + 0x214))) {
      *(char *)(param_6 + 0x242) = local_50[0];
      *(int *)(param_6 + 0x210) = local_48;
      *(int *)(param_6 + 0x214) = iStack_44;
      *(int *)(param_6 + 0x260) = local_48;
      *(int *)(param_6 + 0x264) = iStack_44;
      if (*(int *)(param_6 + 0x23c) != -1) {
        iVar2 = FUN_6807717e(param_6,0);
        iVar1 = param_5;
        goto LAB_67ff99e6;
      }
    }
  }
  else {
    param_5 = param_2;
    if ((iVar2 != 5) && (iVar1 = 0, iVar2 != 6)) {
LAB_67ff99e6:
      param_5 = iVar1;
      FUN_6807e12e(auStack_88);
      if (iVar2 != 0) {
        return iVar2;
      }
      goto LAB_67ff99fa;
    }
  }
  FUN_6807e12e(auStack_88);
  iVar4 = iVar2;
LAB_67ff99fa:
  iVar2 = FUN_6807717e(param_5,0);
  if (iVar2 == 0) {
    return iVar4;
  }
  if (param_5 != param_2) {
    FUN_6807717e(param_2,0);
  }
  if (iVar4 == 0) {
    return iVar2;
  }
  return iVar4;
}

