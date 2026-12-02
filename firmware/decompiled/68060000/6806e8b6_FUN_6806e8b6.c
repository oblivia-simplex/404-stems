// FUN_6806e8b6 @ 0x6806e8b6 (348 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_6806e8b6(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                code *param_6,undefined4 param_7,int *param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_fd0;
  int local_fcc [3];
  undefined1 auStack_fc0 [520];
  undefined4 local_db8;
  undefined1 auStack_b48 [2836];
  int iStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  local_fcc[0] = 0;
  local_fd0 = 0;
  local_fcc[2] = 0;
  iStack_34 = param_1;
  local_30 = param_2;
  uStack_2c = param_3;
  iStack_28 = param_4;
  iVar2 = FUN_6807b8e2(param_3,&DAT_6806ea90);
  if ((iVar2 == 0) || (iVar2 = FUN_6807b8e2(param_3,&DAT_6806ea94), iVar2 == 0)) {
    if (param_8 != (int *)0x0) {
      *param_8 = local_fd0;
    }
    return 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x208) << 0x1b) < 0) {
    iVar2 = FUN_68072e4e(param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_6806df62(param_1,local_fcc);
      if (iVar2 == 0) {
        if (local_fcc[0] != 0) {
          local_fcc[2] = local_fcc[2] | 0x10;
        }
        iVar2 = FUN_6806dfdc(param_1,local_fcc);
        if (iVar2 == 0) {
          if (local_fcc[0] != 0) {
            local_fcc[2] = local_fcc[2] | 8;
          }
          iVar2 = FUN_6806e05e(param_1,local_fcc);
          if ((iVar2 == 0) && (local_fcc[0] != 0)) {
            local_fcc[2] = local_fcc[2] | 0x20;
          }
        }
      }
    }
    else {
      iVar2 = 0x13;
    }
  }
  else {
    iVar2 = 0x14;
  }
  if (param_4 << 0xf < 0) {
    local_fcc[2] = local_fcc[2] | 1;
  }
  if (param_4 << 0xb < 0) {
    local_fcc[2] = local_fcc[2] | 2;
  }
  if (((iVar2 != 0) ||
      (iVar2 = FUN_6806e672(param_1,param_3,param_4,param_5,param_6,param_7,local_fcc + 1,&local_fd0
                           ), iVar2 != 0)) || (-1 < param_4 << 3)) goto LAB_6806ea08;
  local_fcc[1] = 0xffffffff;
  thunk_EXT_FUN_0000f75c(auStack_fc0,param_1,0x478);
  thunk_EXT_FUN_0000f75c(auStack_b48,local_30,0x88);
  if (*(int *)(param_1 + 0x234) == 1) {
LAB_6806e9d6:
    local_fcc[2] = local_fcc[2] | 4;
    iVar3 = FUN_6807571c(local_db8,param_5);
    if (iVar3 == 0) goto LAB_6806ea08;
  }
  else {
    cVar1 = *(char *)(*(int *)(param_1 + 0x22c) + 0x2d);
    if (((cVar1 == '\x02') || (cVar1 == '\x03')) &&
       (*(int *)(param_1 + 0x234) == *(int *)(*(int *)(param_1 + 0x22c) + 0x1c))) goto LAB_6806e9d6;
    iVar3 = FUN_6807588c(auStack_fc0,param_3,param_5);
    if (iVar3 != 0) goto LAB_6806ea08;
  }
  iVar2 = (*param_6)(local_fcc + 1,param_7);
  if (iVar2 == 0) {
    local_fd0 = local_fd0 + 1;
  }
LAB_6806ea08:
  if (param_8 != (int *)0x0) {
    *param_8 = local_fd0;
  }
  return iVar2;
}

