// FUN_67fc6de0 @ 0x67fc6de0 (572 bytes)

void FUN_67fc6de0(uint *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  if (param_1 == (uint *)0x402a8000) {
    iVar1 = 0;
  }
  else if (param_1 == (uint *)0x402a4000) {
    iVar1 = 2;
  }
  else if (param_1 == (uint *)0x0) {
    iVar1 = 1;
  }
  else {
    iVar1 = 3;
  }
  uVar2 = (uint)(int)*(short *)(&DAT_8023b70e + iVar1 * 2) >> 8;
  *(uint *)(uVar2 * 4 + 0x400fc068) =
       3 << ((int)*(short *)(&DAT_8023b70e + iVar1 * 2) & 0x1fU) | *(uint *)(uVar2 * 4 + 0x400fc068)
  ;
  *param_1 = *param_1 & 0xfffffffd;
  *param_1 = *param_1 | 1;
  while ((*param_1 & 1) != 0) {
    bVar3 = (*param_1 & 1) == 0;
    uVar2 = 0;
    if (!bVar3) {
      uVar2 = *param_1;
    }
    if ((bVar3 || (uVar2 & 1) == 0) || ((*param_1 & 1) == 0)) break;
  }
  *param_1 = (*param_2 & 3) << 4 | (uint)param_2[3] << 0xc | (uint)param_2[10] << 0x10 |
             (uint)param_2[0x10] << 0x18 | (uint)param_2[1] << 0xe | (uint)param_2[4] << 0xb |
             (uint)param_2[2] << 0xd | (param_2[0xe] & 1) << 7 | (param_2[0xf] & 3) << 6 | 2;
  param_1[1] = CONCAT22(*(undefined2 *)(param_2 + 8),*(undefined2 *)(param_2 + 0x12));
  param_1[2] = param_1[2] & 0xf777ff | (uint)param_2[0x14] << 0x18 | (uint)param_2[5] << 0x13 |
               (uint)param_2[6] << 0xf | (uint)param_2[0x2e] << 0xb;
  param_1[3] = (uint)(byte)(param_2[0x30] << 5 | param_2[0x2f] << 6 | param_2[0x31] << 4 |
                           param_2[0x32] << 3) | param_1[3] & 0xffffff87;
  param_1[8] = (param_1[8] & 0x7cf0ff00 | (uint)param_2[0x1a] << 0x1f | (param_2[0x16] & 3) << 0x18
               | (param_2[0x17] & 0xf) << 0x10) + ((*(ushort *)(param_2 + 0x18) & 0x7ff) >> 3);
  param_1[9] = (param_1[9] & 0x7cf0ff00 | (uint)param_2[0x20] << 0x1f | (param_2[0x1c] & 3) << 0x18
               | (param_2[0x1d] & 0xf) << 0x10) + ((*(ushort *)(param_2 + 0x1e) & 0x7ff) >> 3);
  param_1[10] = (param_1[10] & 0x7cf0ff00 | (uint)param_2[0x26] << 0x1f |
                 (param_2[0x22] & 3) << 0x18 | (param_2[0x23] & 0xf) << 0x10) +
                ((*(ushort *)(param_2 + 0x24) & 0x7ff) >> 3);
  param_1[0xb] = (param_1[0xb] & 0x7cf0ff00 | (uint)param_2[0x2c] << 0x1f |
                  (param_2[0x28] & 3) << 0x18 | (param_2[0x29] & 0xf) << 0x10) +
                 ((*(ushort *)(param_2 + 0x2a) & 0x7ff) >> 3);
  param_1[0x2e] = param_1[0x2e] & 0xffffffc3;
  param_1[0x2e] = (param_2[0xc] >> 1 & 0x3c) + 0x3c & 0x3c | param_1[0x2e];
  param_1[0x2f] = param_1[0x2f] & 0xffffffc3;
  param_1[0x2f] = (param_2[0xb] >> 1 & 0x3c) + 0x3c & 0x3c | param_1[0x2f];
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  return;
}

