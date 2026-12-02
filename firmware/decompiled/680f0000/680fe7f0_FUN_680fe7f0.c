// FUN_680fe7f0 @ 0x680fe7f0 (324 bytes)

void FUN_680fe7f0(int param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  char cVar7;
  int iVar8;
  
  FUN_68086940();
  puVar2 = (undefined4 *)FUN_6809e5d4(0x10);
  uVar3 = FUN_680a88b8(4);
  *puVar2 = uVar3;
  uVar3 = FUN_680a88b8(4);
  puVar2[1] = uVar3;
  uVar3 = FUN_680a88b8(4);
  puVar2[2] = uVar3;
  uVar3 = FUN_680a88b8(4);
  puVar2[3] = uVar3;
  *(undefined4 **)(param_1 + 0x24) = puVar2;
  FUN_68085618(0x80062701);
  thunk_EXT_FUN_0000f83a(param_1 + 0x2a,0x100,0xff);
  thunk_EXT_FUN_0000f85a(param_1 + 0x12a,0x100);
  iVar4 = 0;
  do {
    iVar8 = param_1 + iVar4;
    iVar4 = iVar4 + 0x20;
    *(undefined4 *)(iVar8 + 0x22a) = 0xffffffff;
    *(undefined4 *)(iVar8 + 0x22e) = 0xffffffff;
    *(undefined4 *)(iVar8 + 0x232) = 0xffffffff;
    *(undefined4 *)(iVar8 + 0x236) = 0xffffffff;
    *(undefined4 *)(iVar8 + 0x23a) = 0xffffffff;
    *(undefined4 *)(iVar8 + 0x23e) = 0xffffffff;
    *(undefined4 *)(iVar8 + 0x242) = 0xffffffff;
    *(undefined4 *)(iVar8 + 0x246) = 0xffffffff;
  } while (iVar4 != 0x100);
  *(undefined4 *)(param_1 + 0x330) = 0;
  iVar4 = func_0x6815c280(0x802499cc);
  if (0 < iVar4) {
    iVar8 = 0;
    do {
      psVar6 = (short *)func_0x680562c8(0x802499cc,iVar8);
      if (-1 < psVar6[1]) {
        pcVar1 = (char *)(*psVar6 + param_1 + 0x2a);
        cVar7 = *pcVar1;
        if (0x7fffffff < (uint)(int)cVar7) {
          cVar7 = '\0';
          *pcVar1 = '\0';
        }
        *pcVar1 = cVar7 + '\x01';
        iVar5 = *(int *)(param_1 + 0x330);
        *(int *)(param_1 + 0x330) = iVar5 + 1;
        *(char *)(param_1 + iVar5 + 0x22a) = (char)iVar8;
      }
      iVar8 = iVar8 + 1;
    } while (iVar4 != iVar8);
  }
  *(undefined2 *)(param_1 + 0x32c) = 0xffff;
  *(undefined2 *)(param_1 + 0x32a) = 0;
  func_0x680b1bb0(0x802499cc);
  func_0x680b1c58(0x802499cc);
  *(undefined2 *)(param_1 + 0x28) = 0;
  iVar4 = func_0x680562c8(0x802499cc,(int)*(char *)(param_1 + 0x22a));
  func_0x68142cd0(*(undefined1 *)(iVar4 + 2),1,0xffffff);
  *(undefined1 *)(param_1 + 0x334) = 0;
  *(undefined2 *)(param_1 + 0x336) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x32;
  *(undefined4 *)(param_1 + 0x10) = 0x32;
  return;
}

