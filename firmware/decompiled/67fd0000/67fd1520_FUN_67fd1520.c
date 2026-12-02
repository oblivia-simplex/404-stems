// FUN_67fd1520 @ 0x67fd1520 (200 bytes)

undefined4 FUN_67fd1520(undefined4 param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  char cStack_1e;
  char cStack_1d;
  char cStack_1c;
  char cStack_1b;
  uint uStack_1a;
  ushort uStack_16;
  ushort uStack_14;
  ushort uStack_12;
  
  param_2[5] = uRam801f79d0;
  param_2[4] = uRam801f79cc;
  param_2[3] = uRam801f79c8;
  param_2[2] = uRam801f79c4;
  param_2[1] = uRam801f79c0;
  *param_2 = uRam801f79bc;
  param_2[8] = uRam801f79dc;
  uVar3 = uRam801f79d8;
  param_2[7] = uRam801f79d8;
  param_2[6] = uRam801f79d4;
  FUN_680a4738(param_1,uVar3,0,0,0);
  iVar2 = thunk_FUN_680a4708(param_1,&cStack_1e,0xe);
  uVar3 = 0xffffffff;
  if ((iVar2 == 0xe) && (cStack_1e == 'M')) {
    if ((cStack_1d != 'T') || ((cStack_1c != 'h' || (cStack_1b != 'd')))) {
      return 0xffffffff;
    }
    param_2[1] = uStack_1a << 0x18 | (uStack_1a >> 8 & 0xff) << 0x10 |
                 (uStack_1a >> 0x10 & 0xff) << 8 | uStack_1a >> 0x18;
    uVar4 = uStack_16 << 8 | uStack_16 >> 8;
    *(ushort *)(param_2 + 2) = uVar4;
    *(ushort *)((int)param_2 + 10) = (ushort)(((uint)uStack_14 << 0x18) >> 0x10) | uStack_14 >> 8;
    *(ushort *)(param_2 + 3) = (ushort)(((uint)uStack_12 << 0x18) >> 0x10) | uStack_12 >> 8;
    uVar3 = 0xffffffff;
    if ((uVar4 < 2) &&
       (uVar1 = (ushort)((uStack_12 & 0xff) << 8) | uStack_12 >> 8, 0 < (short)uVar1)) {
      uVar3 = 1;
      *(ushort *)(param_2 + 7) = uVar1;
      *(undefined4 *)((int)param_2 + 0x1e) = 1;
      if (uVar4 == 0) {
        *(undefined2 *)((int)param_2 + 10) = 1;
      }
    }
  }
  return uVar3;
}

