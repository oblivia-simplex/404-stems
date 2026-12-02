// FUN_67fe8268 @ 0x67fe8268 (228 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_67fe8268(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  pcVar2 = _DAT_8021ca80;
  puVar1 = param_1 + 0xe;
  *puVar1 = &DAT_8021ca80;
  *param_1 = 0x8021cdd4;
  (*pcVar2)(puVar1);
  if (param_4 < 2) {
    iVar3 = 1;
  }
  else if (param_4 == 2) {
    iVar3 = 2;
  }
  else if (param_4 < 5) {
    iVar3 = 4;
  }
  else if (param_4 < 9) {
    iVar3 = 8;
  }
  else {
    iVar3 = 0x10;
    if (0x10 < param_4) {
      iVar3 = 0x20;
    }
  }
  *(char *)((int)param_1 + 0xe) = (char)iVar3;
  *(short *)(param_1 + 2) = (short)param_2;
  iVar3 = iVar3 * param_2 + 7;
  *(short *)((int)param_1 + 10) = (short)param_3;
  iVar3 = iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1d);
  *(short *)(param_1 + 3) = (short)(iVar3 >> 3);
  param_1[4] = (iVar3 * 0x2000 >> 0x10) * param_3;
  uVar4 = thunk_FUN_680a8728();
  param_1[1] = uVar4;
  *(undefined1 *)((int)param_1 + 0xf) = 0;
  FUN_68094b88(param_1 + 9,0,0,*(short *)(param_1 + 2) + -1,*(short *)((int)param_1 + 10) + -1);
  if (param_1[1] != 0) {
    if (3 < (uint)param_1[4]) {
      thunk_EXT_FUN_0000f89e(param_1[1],param_1[4] & 0xfffffffc);
    }
    *(undefined1 *)(param_1 + 0xd) = 1;
    param_1[5] = param_1[9];
    param_1[6] = param_1[10];
    param_1[7] = param_1[0xb];
    param_1[8] = param_1[0xc];
    param_1[0x2d] = 0;
    (**(code **)(param_1[0xe] + 8))(puVar1,param_1[9],param_1[10],param_1[0xb],param_1[0xc]);
  }
  return param_1;
}

