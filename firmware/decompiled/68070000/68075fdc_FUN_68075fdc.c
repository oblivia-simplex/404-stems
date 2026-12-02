// FUN_68075fdc @ 0x68075fdc (278 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68075fdc(byte *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  
  iVar2 = _DAT_68076058;
  if ((param_2 == 0) || (param_1 == (byte *)0x0)) {
    uVar4 = 10;
  }
  else {
    *(ushort *)(param_2 + 0x21c) =
         (ushort)*param_1 * 0x200 + (short)(_DAT_68076058 << 9) |
         (*(ushort *)(param_1 + 2) & 0xf) << 5 | param_1[4] & 0x1f;
    uVar1 = (ushort)((uint)iVar2 >> 0x10);
    *(ushort *)(param_2 + 0x21a) =
         uVar1 & (ushort)param_1[6] << 0xb | (*(ushort *)(param_1 + 8) & 0x3f) << 5 |
         (ushort)(((uint)param_1[10] << 0x1a) >> 0x1b);
    *(ushort *)(param_2 + 0x228) =
         (ushort)param_1[0x12] * 0x200 + (short)(iVar2 << 9) |
         (*(ushort *)(param_1 + 0x14) & 0xf) << 5 | param_1[0x16] & 0x1f;
    *(ushort *)(param_2 + 0x226) =
         uVar1 & (ushort)param_1[0x18] << 0xb | (*(ushort *)(param_1 + 0x1a) & 0x3f) << 5 |
         (ushort)(((uint)param_1[0x1c] << 0x1a) >> 0x1b);
    *(ushort *)(param_2 + 0x222) =
         (ushort)param_1[0x24] * 0x200 + (short)(iVar2 << 9) |
         (*(ushort *)(param_1 + 0x26) & 0xf) << 5 | param_1[0x28] & 0x1f;
    *(ushort *)(param_2 + 0x220) =
         uVar1 & (ushort)param_1[0x2a] << 0xb | (*(ushort *)(param_1 + 0x2c) & 0x3f) << 5 |
         (ushort)(((uint)param_1[0x2e] << 0x1a) >> 0x1b);
    *(byte *)(param_2 + 0x218) = param_1[0xc];
    *(byte *)(param_2 + 0x225) = param_1[0x1e];
    uVar3 = FUN_68077378(*(undefined2 *)(param_1 + 0xe),(int)*(short *)(param_1 + 0x10));
    *(undefined1 *)(param_2 + 0x21e) = uVar3;
    uVar3 = FUN_68077378(*(undefined2 *)(param_1 + 0x20),(int)*(short *)(param_1 + 0x22));
    *(undefined1 *)(param_2 + 0x22a) = uVar3;
    uVar3 = FUN_68077378(*(undefined2 *)(param_1 + 0x32),(int)*(short *)(param_1 + 0x34));
    *(undefined1 *)(param_2 + 0x224) = uVar3;
    uVar4 = 0;
  }
  return uVar4;
}

