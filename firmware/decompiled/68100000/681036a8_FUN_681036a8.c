// FUN_681036a8 @ 0x681036a8 (532 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681036a8(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  FUN_6808d860(0x32);
  puVar2 = (undefined4 *)FUN_6809e5d4(0x10);
  uVar3 = FUN_680a88b8(4);
  *puVar2 = uVar3;
  uVar3 = FUN_680a88b8(4);
  puVar2[1] = uVar3;
  uVar3 = FUN_680a88b8(4);
  puVar2[2] = uVar3;
  uVar3 = FUN_680a88b8(4);
  puVar2[3] = uVar3;
  *(undefined4 **)(param_1 + 0x1a78) = puVar2;
  FUN_68085618(0x800624c9);
  puVar2 = *(undefined4 **)(param_1 + 0x1a78);
  *(undefined4 *)*puVar2 = 0x1041f004;
  FUN_6809eeb0(*puVar2,4);
  *(undefined4 *)*puVar2 = 4;
  FUN_6809eeb0(*puVar2,4);
  *(undefined4 *)*puVar2 = 0x12080004;
  FUN_6809eeb0(*puVar2,4);
  *(undefined4 *)*puVar2 = 0x1a001004;
  FUN_6809eeb0(*puVar2,4);
  *(undefined4 *)*puVar2 = 0x104;
  FUN_6809eeb0(*puVar2,4);
  puVar4 = (undefined2 *)puVar2[2];
  *puVar4 = 0x5506;
  *(undefined1 *)(puVar4 + 1) = 0xf7;
  FUN_6809eeb0(puVar2[2],4);
  *(undefined4 *)(param_1 + 0x1aa0) = 0x14;
  iVar7 = 0;
  *(undefined4 *)(param_1 + 0x1aa4) = 0;
  *(undefined4 *)(param_1 + 0x1aa8) = 0;
  *(undefined4 *)(param_1 + 0x1aac) = 0;
  *(undefined1 *)(param_1 + 0x1ab0) = 0;
  sVar1 = thunk_FUN_6809fab0(0);
  if ((ushort)(sVar1 + 1U) < 2) {
    sVar1 = 0x404;
  }
  *(short *)(param_1 + 0x1ac4) = sVar1;
  _DAT_802496f0 = 0xffff;
  iVar5 = sys_get(&DAT_80591adc,0,0);
  iVar6 = sys_get(&DAT_80591adc,0xe3,0);
                    /* "B:/roland/sp-404mkii/project_%02d/PICTURE/startup_1.bmp" */
  if (iVar5 == 0) {
    iVar5 = iVar6 + 1;
  }
  if (iVar5 < 2) {
    iVar5 = 1;
  }
  if (0xf < iVar5) {
    iVar5 = 0x10;
  }
  thunk_EXT_FUN_0000e680(param_1 + 0x1ae4,s_B__roland_sp_404mkii_project__02_681038bc,iVar5);
                    /* "B:/roland/sp-404mkii/project_%02d/PICTURE/startup_2.bmp" */
  thunk_EXT_FUN_0000e680(param_1 + 0x1be4,s_B__roland_sp_404mkii_project__02_681038f4,iVar5);
                    /* "B:/" */
  iVar5 = FUN_68094b50(s_B___8023c5ca);
  while (iVar5 < 1) {
    func_0x68098af6(10);
    iVar5 = FUN_68094b50(s_B___8023c5ca);
  }
  uVar3 = FUN_680846e8(param_1 + 0x1ad0,param_1 + 0x1ae4);
  *(undefined4 *)(param_1 + 0x1ac8) = uVar3;
  uVar3 = FUN_680846e8(param_1 + 0x1ad0,param_1 + 0x1be4);
  *(undefined4 *)(param_1 + 0x1acc) = uVar3;
  puVar2 = (undefined4 *)FUN_680a88b8(4);
  *puVar2 = 0x11fe01;
  FUN_6809eeb0(puVar2,4);
  *(undefined4 *)(param_1 + 0x1a9c) = 0;
  *(undefined4 *)(param_1 + 0x1ce8) = 0;
  do {
    if (iRam82dffc84 != -1) {
      *(int *)(param_1 + 0x1ce8) = iVar7;
      break;
    }
    FUN_6809eeb0(puVar2,4);
    thunk_EXT_FUN_0000408c(100);
    iVar7 = iVar7 + 1;
  } while (iVar7 != 100);
  FUN_680a88f8(puVar2);
  if (iRam82dffc84 == 4) {
    *(undefined4 *)(param_1 + 0x1a9c) = 1;
  }
  iVar7 = sys_get(&DAT_80591adc,0x1ce,0);
  *(int *)(param_1 + 0x1ce4) = iVar7;
  if (iVar7 != 0) {
    *(undefined4 *)(param_1 + 0x1aa0) = 0x50;
  }
  return;
}

