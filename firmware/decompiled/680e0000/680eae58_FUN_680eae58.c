// FUN_680eae58 @ 0x680eae58 (152 bytes)

void FUN_680eae58(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 auStack_6c [88];
  
  *param_2 = 0x56574652;
  iVar2 = *(int *)(param_1 + 0x44);
  uVar4 = *(undefined4 *)(param_1 + 0x4c);
  param_2[4] = 0x10000000;
  param_2[5] = 0;
  iVar2 = iVar2 + 0x1f8;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[2] = 0x80bb0000;
  iVar5 = 0x1d0;
  thunk_EXT_FUN_0000f89e(param_2 + 0xc,0x1d0);
  *(char *)(param_2 + 1) = (char)((uint)iVar2 >> 0x18);
  *(char *)((int)param_2 + 5) = (char)((uint)iVar2 >> 0x10);
  *(char *)((int)param_2 + 6) = (char)((uint)iVar2 >> 8);
  *(char *)(param_2 + 3) = (char)((uint)uVar4 >> 0x18);
  *(char *)((int)param_2 + 0xf) = (char)uVar4;
  *(char *)((int)param_2 + 0xd) = (char)((uint)uVar4 >> 0x10);
  *(char *)((int)param_2 + 0xe) = (char)((uint)uVar4 >> 8);
  *(char *)((int)param_2 + 7) = (char)iVar2;
  FUN_68085e48(auStack_6c);
  FUN_68086000(auStack_6c,param_2 + 1,0x10);
  FUN_68085e78(&local_7c,auStack_6c);
  param_2[8] = local_7c;
  param_2[0xb] = local_70;
  param_2[10] = local_74;
  param_2[9] = local_78;
  puVar3 = (undefined1 *)((int)param_2 + 0x2f);
  do {
    uVar1 = thunk_EXT_FUN_000004ec();
    iVar5 = iVar5 + -1;
    puVar3 = puVar3 + 1;
    *puVar3 = uVar1;
  } while (iVar5 != 0);
  return;
}

