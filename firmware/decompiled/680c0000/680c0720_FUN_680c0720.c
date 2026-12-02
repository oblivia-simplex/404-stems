// FUN_680c0720 @ 0x680c0720 (366 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680c0720(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  func_0x68010218(0x46);
  iVar1 = FUN_680a4720(param_2,2);
  *param_1 = iVar1;
  if (iVar1 < 0) {
    return 0;
  }
  if (param_1[0x209] != 0) {
    FUN_68099550();
    thunk_FUN_680a8768();
  }
  puVar2 = (undefined4 *)FUN_6809e5d4(0x28);
  *(undefined1 *)(puVar2 + 9) = 0;
  *(undefined1 *)(puVar2 + 1) = 0;
  *puVar2 = puVar2 + 1;
  if (param_2 != 0) {
    uVar3 = thunk_EXT_FUN_0000f562(param_2);
    FUN_6809aee8(puVar2,0,_DAT_80217774,param_2,uVar3);
  }
  param_1[0x209] = (int)puVar2;
  if (param_1[0x208] != 0) {
    FUN_680eaa98();
    thunk_FUN_680a8768();
    param_1[0x208] = 0;
  }
  param_1[0x21a] = 0;
  iVar1 = *param_1;
  param_1[0x21b] = 0;
  param_1[0x22e] = 0;
  FUN_68167c00(param_1[0x214]);
  FUN_68163808(param_1[0x215]);
  FUN_68167d78(param_1[0x216]);
  param_1[0x22c] = 0;
  param_1[0x229] = 0;
  param_1[0x22a] = 0;
  param_1[0x217] = ram0x8023329c;
  param_1[0x218] = _DAT_802332a0;
  iVar1 = FUN_680063a0(iVar1);
  param_1[0x227] = iVar1;
  param_1[0x221] = 0x1f400;
  param_1[0x223] = 0;
  *(undefined1 *)(param_1 + 0x226) = 0;
  if (param_1[0x21e] != 0) {
    thunk_FUN_680a8768();
    param_1[0x21e] = 0;
    param_1[0x21f] = 0;
    param_1[0x220] = 0;
    param_1[0x21b] = 0;
  }
  param_1[0x222] = 0xac44;
  param_1[0x225] = 0x480;
  *(undefined1 *)(param_1 + 0x224) = 0;
  param_1[0x21c] = 0;
  param_1[0x21d] = 0;
  param_1[0x205] = 0;
  param_1[0x22b] = 0;
  *(undefined1 *)(param_1 + 0x204) = 0;
  if (iVar1 != 0) {
    FUN_680bf908(param_1,0,1);
    iVar1 = FUN_6808aa78();
    iVar4 = param_1[0x222];
    *(undefined4 *)(iVar1 + 0x1ea0) = 0;
    if (iVar4 - 12000U < 0x2c309) {
      return 1;
    }
  }
  FUN_680c0548(param_1);
  FUN_6808aa78();
  FUN_6802dc70();
  return 0;
}

