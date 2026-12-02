// FUN_68010fe6 @ 0x68010fe6 (264 bytes)

void FUN_68010fe6(int param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  
  iVar5 = param_1 * 0x100 + -0x7f497c24;
  *(ushort *)(iVar5 + param_2 * 2) =
       *(ushort *)(iVar5 + param_2 * 2) & ~(ushort)(1 << (param_3 & 0xff));
  iVar3 = 0;
  uVar4 = 0;
  *(undefined2 *)(param_1 * 2 + -0x7f4ebd94) = 0;
  do {
    iVar2 = iVar5 + iVar3;
    puVar1 = (ushort *)(iVar5 + iVar3);
    iVar3 = iVar3 + 0x40;
    uVar4 = uVar4 | *puVar1 | *(ushort *)(iVar2 + 2) | *(ushort *)(iVar2 + 4) |
            *(ushort *)(iVar2 + 6) | *(ushort *)(iVar2 + 8) | *(ushort *)(iVar2 + 10) |
            *(ushort *)(iVar2 + 0xc) | *(ushort *)(iVar2 + 0xe) | *(ushort *)(iVar2 + 0x10) |
            *(ushort *)(iVar2 + 0x12) | *(ushort *)(iVar2 + 0x14) | *(ushort *)(iVar2 + 0x16) |
            *(ushort *)(iVar2 + 0x18) | *(ushort *)(iVar2 + 0x1a) | *(ushort *)(iVar2 + 0x1c) |
            *(ushort *)(iVar2 + 0x1e) | *(ushort *)(iVar2 + 0x20) | *(ushort *)(iVar2 + 0x22) |
            *(ushort *)(iVar2 + 0x24) | *(ushort *)(iVar2 + 0x26) | *(ushort *)(iVar2 + 0x28) |
            *(ushort *)(iVar2 + 0x2a) | *(ushort *)(iVar2 + 0x2c) | *(ushort *)(iVar2 + 0x2e) |
            *(ushort *)(iVar2 + 0x30) | *(ushort *)(iVar2 + 0x32) | *(ushort *)(iVar2 + 0x34) |
            *(ushort *)(iVar2 + 0x36) | *(ushort *)(iVar2 + 0x38) | *(ushort *)(iVar2 + 0x3a) |
            *(ushort *)(iVar2 + 0x3c) | *(ushort *)(iVar2 + 0x3e);
  } while (iVar3 != 0x100);
  *(ushort *)(param_1 * 2 + -0x7f4ebd94) = uVar4;
  return;
}

