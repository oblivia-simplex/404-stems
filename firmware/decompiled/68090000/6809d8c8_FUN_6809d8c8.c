// FUN_6809d8c8 @ 0x6809d8c8 (450 bytes)

void FUN_6809d8c8(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  bool bVar6;
  undefined1 auStack_1c [8];
  
  thunk_EXT_FUN_00003ffa(auStack_1c);
  if ((int *)param_1[1] == (int *)0x0) {
    return;
  }
  if (*(int *)param_1[1] != 1) {
    return;
  }
  iVar2 = param_1[0xb];
  if ((iVar2 - 0xfU < 2) || (iVar2 == 5)) {
    FUN_68093bf0(0x80249734,0);
    iVar2 = param_1[0xb];
  }
  else if (iVar2 == 6) {
    bVar6 = *param_1 != 0;
    goto LAB_6809d980;
  }
  if (iVar2 == 7) {
    FUN_67fe5f00(0x80249734);
    FUN_68093bf0(0x80249734,0);
    iVar2 = param_1[0xb];
  }
  if (iVar2 == 4) {
    FUN_680a2b80(0x82e01144,10,0,(int)(short)param_1[0x12]);
    iVar2 = param_1[0xb];
  }
  if (iVar2 == 0) {
    FUN_67fe7588(*(undefined4 *)(*param_1 + 0x14274),0);
    iVar2 = param_1[0xb];
  }
  if (iVar2 == 0x14) {
    bVar6 = false;
    FUN_67fe7928(*(undefined4 *)(*param_1 + 0x14274),param_1[0x12],0);
  }
  else {
    bVar6 = false;
  }
LAB_6809d980:
  uVar5 = 0xffffffff;
  param_1[0xb] = -1;
  FUN_67fea8f8(0x82e0e97c,param_1[10],param_1[0x10],param_1[0x11]);
  iVar2 = *param_1;
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar5 = *(uint *)(iVar2 + 0x14274);
    cVar1 = *(char *)(iVar2 + 0x19);
    FUN_67feadc0(0x80d4e630,*(undefined4 *)(iVar2 + 0x38),*(undefined4 *)(iVar2 + 0x3c));
    FUN_67fe9bf8(*param_1);
    *param_1 = 0;
    uVar3 = uVar5;
    if (cVar1 != '\0') {
      uVar3 = 0xa1;
    }
  }
  iVar2 = param_1[2];
  *(undefined4 *)param_1[1] = 0;
  if (iVar2 != 0) {
    puVar4 = *(undefined4 **)(iVar2 + 4);
    param_1[2] = 0;
    *puVar4 = 0;
  }
  if (param_1[3] != 0) {
    puVar4 = *(undefined4 **)(param_1[3] + 4);
    param_1[3] = 0;
    *puVar4 = 0;
  }
  if (param_1[4] != 0) {
    puVar4 = *(undefined4 **)(param_1[4] + 4);
    param_1[4] = 0;
    *puVar4 = 0;
  }
  if (uVar5 < 0xa0) {
    FUN_67fe7858(uVar3);
  }
  if (uVar5 != 0xffffffff && bVar6) {
    FUN_6809be50(uVar5);
    FUN_67fe6a68(&DAT_80591800,uVar5);
  }
  if ((uVar5 != 0xffffffff) && (param_1[0xb] == 0xe)) {
    uVar3 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
    if (uVar5 == uVar3) {
      FUN_67feadb0(&DAT_80591800,0,uVar5);
    }
    uVar3 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
    if (uVar5 == uVar3) {
      FUN_67feadb0(&DAT_80591800,1,uVar5);
    }
  }
  if ((char)param_1[0x15] != '\0') {
    *(undefined1 *)(param_1 + 0x15) = 0;
  }
  *(undefined1 *)((int)param_1 + 0x55) = 0;
  return;
}

