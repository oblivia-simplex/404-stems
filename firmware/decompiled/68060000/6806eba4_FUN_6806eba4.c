// FUN_6806eba4 @ 0x6806eba4 (318 bytes)

int FUN_6806eba4(int param_1,short *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5,int param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short *psVar4;
  short *psVar5;
  undefined4 local_d4 [3];
  undefined1 auStack_c8 [128];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [8];
  int iStack_34;
  short *psStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  
  local_d4[0] = *DAT_6806ee90;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  iStack_34 = param_1;
  psStack_30 = param_2;
  local_2c = param_3;
  uStack_28 = param_4;
  iVar1 = FUN_6806aa5c(param_6,param_7,auStack_48,param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_8 == 0) {
LAB_6806ec04:
    iVar1 = FUN_68075362(param_2,param_6,auStack_48);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    iVar1 = FUN_6807b7d8(local_2c);
    if (iVar1 == 2) {
      uVar2 = FUN_6807b7dc(auStack_48,1);
      uVar3 = FUN_6807b7dc(local_2c,1);
      iVar1 = thunk_FUN_6807f530(uVar3,uVar2);
    }
    else {
      uVar2 = FUN_6807b7dc(auStack_48,1);
      uVar3 = FUN_6807b7dc(local_2c,1);
      iVar1 = thunk_FUN_6807f4b2(uVar3,uVar2);
    }
    if (iVar1 != 0) goto LAB_6806ec04;
    thunk_EXT_FUN_0000f75c(param_2,param_8,0x478);
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 1;
  }
  if ((*(char *)(param_6 + 0x2d) == '\x02') || (*(char *)(param_6 + 0x2d) == '\x03')) {
    if (*(int *)(param_2 + 0x11a) == 1) {
      *(undefined4 *)(param_2 + 0x11a) = *(undefined4 *)(param_6 + 0x1c);
    }
    if (*(char *)(param_6 + 0x2d) == '\x03') {
      iVar1 = param_1 + 0x270;
      FUN_6807f4fc(iVar1,param_2 + 0x138);
      if ((*param_2 != 0x5c) && (*param_2 != 0x2f)) {
        FUN_6807f59a(iVar1,local_d4);
      }
      FUN_6807f59a(iVar1,param_2);
      psVar5 = param_2 + 0x108;
      psVar4 = param_2 + 0x121;
      goto LAB_6806ecb2;
    }
  }
  psVar4 = (short *)0x0;
  psVar5 = (short *)0x0;
LAB_6806ecb2:
  FUN_6807e1b6(auStack_c8,auStack_3c,param_6,param_2 + 0x11a,psVar4,psVar5,4);
  iVar1 = FUN_680753a4(auStack_c8,param_1,0,local_2c,0x77,0,param_4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_2 + 0x11a);
  }
  FUN_6807e12e(auStack_c8);
  return iVar1;
}

