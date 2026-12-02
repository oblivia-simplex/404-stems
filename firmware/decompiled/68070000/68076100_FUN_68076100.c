// FUN_68076100 @ 0x68076100 (284 bytes)

int FUN_68076100(undefined2 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                int param_6)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_28;
  
  iVar4 = 0;
  *(int *)(param_1 + 0x116) = param_6;
  *(undefined4 *)(param_1 + 0x104) = param_3;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10a) = 0;
  local_28 = param_4;
  if (param_4 != 0) {
    uVar1 = FUN_68075d1e(param_1 + 0x10e,param_1 + 0x10d,0);
    *(undefined1 *)(param_1 + 0x10c) = uVar1;
    param_1[0x111] = param_1[0x10e];
    param_1[0x113] = param_1[0x10d];
    param_1[0x114] = param_1[0x10e];
  }
  *(undefined1 *)(param_1 + 0x134) = 0;
  iVar5 = (int)param_1 + 0x25b;
  *(undefined4 *)(param_1 + 0x122) = *(undefined4 *)(param_5 + 0x234);
  if (((int)((uint)*(byte *)(param_6 + 0xaa084) << 0x1b) < 0) ||
     (*(int *)(param_6 + 0xaa080) << 5 < 0)) {
    FUN_6806b534(iVar5,param_2,&local_28);
  }
  else {
    local_28 = FUN_6806ad7c(iVar5,param_2);
  }
  if (*(char *)((int)param_1 + 0x25b) == '\0') {
    iVar4 = 1;
  }
  else if ((local_28 == 0) || ((*(byte *)(param_1 + 0x134) & 0x18) != 0)) {
    *(undefined1 *)(param_1 + 300) = 0;
    *param_1 = 0;
    *(undefined1 *)(param_1 + 0x12d) = 0;
    *(undefined1 *)((int)param_1 + 0x259) = 0;
  }
  else {
    iVar4 = FUN_68075c00(param_5,iVar5);
    if (iVar4 == 0) {
      uVar1 = FUN_6807508c(param_1);
      *(undefined1 *)(param_1 + 0x12d) = uVar1;
      iVar5 = FUN_6807b7d8(param_2);
      if (iVar5 == 2) {
        uVar2 = FUN_6807b7dc(param_2,1);
        FUN_6807f4fc(param_1,uVar2);
      }
      else {
        uVar2 = FUN_6807b7dc(param_2,1);
        FUN_6806acea(param_1,uVar2);
      }
      uVar3 = FUN_6807b892(param_2,1);
      *(undefined1 *)((int)param_1 + 0x259) = 1;
      *(char *)(param_1 + 300) = (char)(uVar3 / 0xd) + (uVar3 != (uVar3 / 0xd) * 0xd);
    }
  }
  *(undefined1 *)(param_1 + 0x121) = 1;
  return iVar4;
}

