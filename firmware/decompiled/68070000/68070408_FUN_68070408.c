// FUN_68070408 @ 0x68070408 (208 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68070408(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [12];
  int iStack_1c;
  undefined4 uStack_18;
  
  iStack_1c = 0;
  uStack_18 = *(undefined4 *)(_DAT_68070808 + 8);
  if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
    uVar4 = 2;
    puVar3 = &uStack_18;
  }
  else {
    uVar4 = 1;
    puVar3 = (undefined4 *)&DAT_6806f7c0;
  }
  iVar1 = FUN_6807b848(auStack_28,puVar3,uVar4);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (-1 < (int)((uint)*(byte *)(param_2 + 0x208) << 0x1b)) {
    return 0x14;
  }
  iVar1 = FUN_68072e4e(param_2);
  if (iVar1 != 0) {
    return 0x13;
  }
  if (*(char *)(*(int *)(param_1 + 8) + 0x2d) != '\x03') {
    *(undefined1 *)(param_2 + 600) = *(undefined1 *)(param_1 + 0x24);
    *(undefined1 *)(param_2 + 0x259) = *(undefined1 *)(param_1 + 0x25);
    *(undefined1 *)(param_2 + 0x25a) = *(undefined1 *)(param_1 + 0x26);
    if (*(char *)(*(int *)(param_1 + 8) + 0x2d) != '\x03') goto LAB_6807048a;
  }
  iVar1 = FUN_6806bcd2(*(undefined4 *)(param_1 + 8),1);
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_6807048a:
  iVar1 = FUN_6806e8b6(param_2,param_3,auStack_28,_DAT_68070810,0x77,_DAT_6807080c,0,&iStack_1c);
  if (((iVar1 == 0) && (iStack_1c != 0)) &&
     (iVar1 = FUN_6807849c(*(undefined4 *)(param_1 + 8),0), iVar1 == 0)) {
    iVar1 = FUN_6807848e(*(undefined4 *)(param_1 + 8));
  }
  if (((*(char *)(*(int *)(param_1 + 8) + 0x2d) == '\x03') &&
      (iVar2 = FUN_6806bcd2(*(int *)(param_1 + 8),0), iVar1 == 0)) && (iVar2 != 0)) {
    iVar1 = iVar2;
  }
  return iVar1;
}

