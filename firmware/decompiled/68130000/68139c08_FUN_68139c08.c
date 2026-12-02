// FUN_68139c08 @ 0x68139c08 (496 bytes)

void FUN_68139c08(int param_1)

{
  int iVar1;
  uint uStack_88;
  undefined2 uStack_84;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  uint uStack_40;
  undefined1 uStack_3c;
  undefined2 uStack_3b;
  undefined1 uStack_39;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  iStack_20 = 0x32;
  uStack_1c = 0;
  iStack_18 = 0x50;
  uStack_14 = 6;
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),&iStack_20);
  iVar1 = prm_get(&DAT_82e009d0,0x6b,(int)*(short *)(param_1 + 0x1a8c));
  if (iVar1 == 0) {
    uStack_3c = 0x46;
    uStack_3b = 0x46;
    uStack_40 = 0x4f3a0000;
  }
  else {
    uStack_3c = 0x4f;
    uStack_3b = 0x504f;
    uStack_39 = 0;
    uStack_40 = 0x4c3a0000;
  }
  uStack_40 = uStack_40 | 0x3243;
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x3f,2,&uStack_40);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  iStack_20 = 0x3a;
  uStack_1c = 0x33;
  iStack_18 = 0x5e;
  uStack_14 = 0x40;
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),&iStack_20);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
  FUN_680963c8(*(undefined4 *)(param_1 + 0x1a8c),auStack_64,auStack_68);
  if (*(int *)(param_1 + 0x1a94) == 1) {
    uStack_5c = uStack_5c & 0xffffff00;
    uStack_60 = 0x706f6f4c;
  }
  else {
    uStack_58 = 0x454c50;
    uStack_5c = 0x4d415320;
    uStack_60 = 0x6b636142;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),(int)(short)iStack_20,
               (int)(short)((short)uStack_1c + 2),&uStack_60);
  *(undefined4 *)(param_1 + 0x1a7c) = 0;
  if (*(int *)(param_1 + 0x1a78) == 0) {
    uStack_88 = 0x535b0000;
  }
  else {
    uStack_88 = 0x455b0000;
  }
  uStack_84 = 0x5d;
  uStack_88 = uStack_88 | 0x3a4d;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),(int)(short)((short)iStack_20 + 0x12),
               (int)(short)((short)uStack_1c + 2),&uStack_88);
  iStack_20 = 0x5f;
  uStack_1c = 0x33;
  iStack_18 = 0x80;
  uStack_14 = 0x3b;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0,0xffffff);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),&iStack_20);
  iVar1 = FUN_6809f9e0(0x2a);
  if (iVar1 == 0) {
    uStack_3c = 0;
    uStack_40 = 0x554e454d;
  }
  else {
    uStack_3c = 0x52;
    uStack_3b = 0x54;
    uStack_40 = 0x45534e49;
  }
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),
               ((iStack_18 + iStack_20) - (iStack_18 + iStack_20 >> 0x1f)) * 0x8000 >> 0x10,
               (int)(short)((short)uStack_1c + 2),&uStack_40);
  FUN_68139870(param_1);
  if (*(int **)(param_1 + 0x1a74) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1a74) + 0x60))();
  }
  return;
}

