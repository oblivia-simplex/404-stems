// FUN_682119be @ 0x682119be (98 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_682119be(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint unaff_r5;
  int *unaff_r6;
  int *piVar5;
  int unaff_r7;
  undefined1 auStack_14 [8];
  
  puVar4 = (undefined2 *)(*unaff_r6 >> 0x1c);
  iVar2 = unaff_r7 - (unaff_r5 >> 0x1e);
  if (unaff_r5 == 0) {
    *puVar4 = 0;
    piVar5 = (int *)(int)*(short *)(uint)(ushort)puVar4[8];
    sVar1 = *(short *)((int)puVar4 + iVar2);
    *(int *)(sVar1 + 0x24) = iVar2;
    if (sVar1 != 0) {
      puVar4[0xc] = sVar1;
    }
    uVar3 = (uint)auStack_14 & 0x2140000;
    *(char *)(((uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18) + 0xf) = (char)(uVar3 >> 0x18);
    *piVar5 = iVar2;
    piVar5[1] = (int)&stack0x00000020;
    piVar5[2] = 0x68211588;
    _MasterStackPointer = (uint)*(byte *)((int)piVar5 + 0x12);
    _Reset = &stack0x00000020;
    _NMI = 0x68211588;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

