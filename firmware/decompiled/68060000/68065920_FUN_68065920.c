// FUN_68065920 @ 0x68065920 (212 bytes)

void FUN_68065920(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  int iVar8;
  
  iVar5 = *(int *)(param_2 + 0x22c);
  *param_1 = DAT_68065bc0;
  *(undefined2 *)(param_1 + 0x138) = 1;
  thunk_EXT_FUN_0000f75c(param_1 + 0x16,param_2,0x478);
  *(undefined2 *)(param_1 + 0x134) = 0;
  *(undefined2 *)((int)param_1 + 0x4d2) = 0;
  param_1[0x135] = 0;
  param_1[0x136] = 0;
  param_1[0x137] = 0;
  param_1[0x139] = 0;
  if (*(char *)(iVar5 + 0x2d) == '\x03') {
    uVar2 = param_1[0x9a];
    uVar3 = param_1[0x9b];
    if (uVar2 == 0 && uVar3 == 0) {
      uVar7 = 0;
    }
    else {
      iVar4 = (uint)*(byte *)(iVar5 + 0x2e) + (uint)*(byte *)(iVar5 + 0x2f);
      iVar8 = thunk_EXT_FUN_0000e57e(uVar2,uVar3);
      lVar6 = thunk_EXT_FUN_0000e558(1,0,iVar4);
      uVar7 = thunk_EXT_FUN_0000e558
                        (iVar8 + (uint)(((uint)(lVar6 + -1) & uVar2) != 0 ||
                                       ((uint)((ulonglong)(lVar6 + -1) >> 0x20) & uVar3) != 0),0,
                         iVar4);
    }
    *(undefined8 *)(param_1 + 0x12) = uVar7;
    puVar1 = param_1 + 0x12;
    iVar8 = (int)param_1 + 0x29a;
  }
  else {
    puVar1 = (undefined4 *)0x0;
    iVar8 = 0;
  }
  FUN_6807e1b6(param_1 + 2,0,iVar5,param_1 + 0xa3,iVar8,puVar1,2);
  return;
}

