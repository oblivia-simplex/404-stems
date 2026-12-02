// FUN_67fbcee0 @ 0x67fbcee0 (776 bytes)

void FUN_67fbcee0(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  do {
    uVar1 = *(ushort *)(param_3 + iVar6 * 2);
    iVar5 = param_2 + iVar6;
    lVar2 = (longlong)(param_4 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
    iVar3 = param_3 + iVar6 * 2;
    *(short *)(param_1 + iVar6) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)(param_4 * (short)(*(ushort *)(iVar3 + 2) << 8 | *(ushort *)(iVar3 + 2) >> 8))
            * 0x68db8bad;
    *(short *)(param_2 + iVar6) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    iVar4 = param_1 + iVar6;
    iVar6 = iVar6 + 0x20;
    lVar2 = (longlong)(param_4 * (short)(*(ushort *)(iVar3 + 4) << 8 | *(ushort *)(iVar3 + 4) >> 8))
            * 0x68db8bad;
    *(short *)(iVar4 + 2) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)(param_4 * (short)(*(ushort *)(iVar3 + 6) << 8 | *(ushort *)(iVar3 + 6) >> 8))
            * 0x68db8bad;
    *(short *)(iVar5 + 2) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)(param_4 * (short)(*(ushort *)(iVar3 + 8) << 8 | *(ushort *)(iVar3 + 8) >> 8))
            * 0x68db8bad;
    *(short *)(iVar4 + 4) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 10) << 8 | *(ushort *)(iVar3 + 10) >> 8)) *
            0x68db8bad;
    *(short *)(iVar5 + 4) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0xc) << 8 | *(ushort *)(iVar3 + 0xc) >> 8)) *
            0x68db8bad;
    *(short *)(iVar4 + 6) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0xe) << 8 | *(ushort *)(iVar3 + 0xe) >> 8)) *
            0x68db8bad;
    *(short *)(iVar5 + 6) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x10) << 8 | *(ushort *)(iVar3 + 0x10) >> 8)) *
            0x68db8bad;
    *(short *)(iVar4 + 8) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x12) << 8 | *(ushort *)(iVar3 + 0x12) >> 8)) *
            0x68db8bad;
    *(short *)(iVar5 + 8) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x14) << 8 | *(ushort *)(iVar3 + 0x14) >> 8)) *
            0x68db8bad;
    *(short *)(iVar4 + 10) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x16) << 8 | *(ushort *)(iVar3 + 0x16) >> 8)) *
            0x68db8bad;
    *(short *)(iVar5 + 10) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x18) << 8 | *(ushort *)(iVar3 + 0x18) >> 8)) *
            0x68db8bad;
    *(short *)(iVar4 + 0xc) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x1a) << 8 | *(ushort *)(iVar3 + 0x1a) >> 8)) *
            0x68db8bad;
    *(short *)(iVar5 + 0xc) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x1c) << 8 | *(ushort *)(iVar3 + 0x1c) >> 8)) *
            0x68db8bad;
    *(short *)(iVar4 + 0xe) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x1e) << 8 | *(ushort *)(iVar3 + 0x1e) >> 8)) *
            0x68db8bad;
    *(short *)(iVar5 + 0xe) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x20) << 8 | *(ushort *)(iVar3 + 0x20) >> 8)) *
            0x68db8bad;
    *(short *)(iVar4 + 0x10) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x22) << 8 | *(ushort *)(iVar3 + 0x22) >> 8)) *
            0x68db8bad;
    *(short *)(iVar5 + 0x10) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x24) << 8 | *(ushort *)(iVar3 + 0x24) >> 8)) *
            0x68db8bad;
    *(short *)(iVar4 + 0x12) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x26) << 8 | *(ushort *)(iVar3 + 0x26) >> 8)) *
            0x68db8bad;
    *(short *)(iVar5 + 0x12) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x28) << 8 | *(ushort *)(iVar3 + 0x28) >> 8)) *
            0x68db8bad;
    *(short *)(iVar4 + 0x14) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x2a) << 8 | *(ushort *)(iVar3 + 0x2a) >> 8)) *
            0x68db8bad;
    *(short *)(iVar5 + 0x14) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x2c) << 8 | *(ushort *)(iVar3 + 0x2c) >> 8)) *
            0x68db8bad;
    *(short *)(iVar4 + 0x16) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x2e) << 8 | *(ushort *)(iVar3 + 0x2e) >> 8)) *
            0x68db8bad;
    *(short *)(iVar5 + 0x16) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x30) << 8 | *(ushort *)(iVar3 + 0x30) >> 8)) *
            0x68db8bad;
    *(short *)(iVar4 + 0x18) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x32) << 8 | *(ushort *)(iVar3 + 0x32) >> 8)) *
            0x68db8bad;
    *(short *)(iVar5 + 0x18) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x34) << 8 | *(ushort *)(iVar3 + 0x34) >> 8)) *
            0x68db8bad;
    *(short *)(iVar4 + 0x1a) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x36) << 8 | *(ushort *)(iVar3 + 0x36) >> 8)) *
            0x68db8bad;
    *(short *)(iVar5 + 0x1a) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x38) << 8 | *(ushort *)(iVar3 + 0x38) >> 8)) *
            0x68db8bad;
    *(short *)(iVar4 + 0x1c) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x3a) << 8 | *(ushort *)(iVar3 + 0x3a) >> 8)) *
            0x68db8bad;
    *(short *)(iVar5 + 0x1c) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x3c) << 8 | *(ushort *)(iVar3 + 0x3c) >> 8)) *
            0x68db8bad;
    *(short *)(iVar4 + 0x1e) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
    lVar2 = (longlong)
            (param_4 * (short)(*(ushort *)(iVar3 + 0x3e) << 8 | *(ushort *)(iVar3 + 0x3e) >> 8)) *
            0x68db8bad;
    *(short *)(iVar5 + 0x1e) = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
  } while (iVar6 != 0x2000);
  return;
}

