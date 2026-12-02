// FUN_6805ce50 @ 0x6805ce50 (236 bytes)

void FUN_6805ce50(ushort *param_1,ushort *param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_20;
  uint local_1c;
  
  uStack_20 = param_3;
  local_1c = param_4;
  thunk_EXT_FUN_00003ffa(&uStack_20);
  puVar2 = DAT_6805cf3c;
                    /* "xW$" */
  *param_1 = *DAT_6805cf3c;
  param_1[1] = puVar2[1];
  param_1[2] = puVar2[2];
  *param_2 = puVar2[3];
  param_2[1] = puVar2[4];
  param_2[2] = puVar2[5];
  param_2[3] = 1;
  param_2[4] = 0x80;
  param_2[5] = 0x21c;
  iVar3 = DAT_6805cf44;
  uVar4 = local_1c / DAT_6805cf40;
  param_1[2] = param_1[2] + (short)uVar4;
  uVar4 = (local_1c + iVar3 * uVar4 * 0x400) / 1000 + (uint)param_2[2] +
          (uint)*param_2 * 0xe10 + (uint)param_2[1] * 0x3c;
  uVar5 = uVar4 / DAT_6805cf48;
  param_1[2] = (short)uVar5 + param_1[2];
  uVar4 = uVar4 + uVar5 * -0x15180;
  uVar5 = uVar4 / 0xe10;
  *param_2 = (ushort)uVar5;
  uVar4 = uVar4 + (uVar5 & 0xffff) * -0xe10;
  uVar1 = (ushort)(uVar4 / 0x3c);
  param_2[1] = uVar1;
  param_2[2] = (short)uVar4 + uVar1 * -0x3c;
  while (0x1f < param_1[2]) {
    uVar1 = param_1[1];
    param_1[2] = param_1[2] - 0x1f;
    param_1[1] = uVar1 + 1;
    if (0xc < (ushort)(uVar1 + 1)) {
      param_1[1] = 1;
      *param_1 = *param_1 + 1;
    }
  }
  if (0x83b < *param_1) {
    *param_1 = 0x7bc;
  }
  return;
}

