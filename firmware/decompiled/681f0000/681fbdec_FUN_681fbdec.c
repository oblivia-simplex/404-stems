// FUN_681fbdec @ 0x681fbdec (90 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681fbdec(undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  uint uVar4;
  int iVar5;
  
  uVar4 = (uint)*(ushort *)(*(ushort *)(unaff_r6 + 0x28) + 0x28);
  iVar5 = *(int *)(*(ushort *)(unaff_r6 + 0x28) + 4);
  *(undefined2 *)(param_4 + 0xe) = param_2;
  uVar1 = *(ushort *)(uVar4 + 0x28);
  uVar2 = *(ushort *)(uVar4 + 0x28);
  *(uint *)(iVar5 + -4) = uVar4;
  *(int *)(iVar5 + -8) = unaff_r5;
  *(int *)(iVar5 + -0xc) = param_4;
  *(uint *)(iVar5 + -0x10) = (uint)uVar2;
  *(uint *)(iVar5 + -0x14) = (uint)uVar1 - unaff_r5;
  if (*(ushort *)(param_4 + 0x28) < 0x3f) {
    iVar3 = *(int *)(*(ushort *)(*(ushort *)(*(ushort *)(param_4 + 0x28) + 0x28) + 0x28) + 0x32);
    *(int *)(iVar3 + 0x68) = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  software_hlt(0x18);
  *(undefined2 *)(*(ushort *)(param_4 + 0x28) + 0x681fc008) = 0xc008;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

