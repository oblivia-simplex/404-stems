// FUN_68058bcc @ 0x68058bcc (88 bytes)

void FUN_68058bcc(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *param_1;
  uVar4 = (byte)param_2[3] & 1;
  *param_1 = uVar3 & 0xfffffffe | uVar4;
  uVar1 = ((byte)((byte)param_2[3] >> 1) & 1) << 1;
  *param_1 = uVar3 & 0xfffffffc | uVar4 | uVar1;
  uVar2 = ((byte)((byte)param_2[3] >> 2) & 1) << 2;
  *param_1 = uVar3 & 0xfffffff8 | uVar4 | uVar1 | uVar2;
  *param_1 = uVar3 & 0xfffffff0 | uVar4 | uVar1 | uVar2 | ((byte)((byte)param_2[3] >> 3) & 1) << 3;
  param_1[6] = (uint)(ushort)param_2[2];
  uVar4 = *param_2;
  param_1[2] = uVar4;
  uVar4 = FUN_68058b68(uVar4,0);
  param_1[1] = uVar4;
  param_1[3] = (uint)(ushort)param_2[1];
  param_1[4] = (uint)*(byte *)((int)param_2 + 6);
  param_1[5] = (uint)*(byte *)((int)param_2 + 7);
  param_1[7] = param_2[5];
  param_1[8] = param_2[6];
  param_1[9] = param_2[4];
  return;
}

