// FUN_680c4a58 @ 0x680c4a58 (182 bytes)

void FUN_680c4a58(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_68086940();
  puVar1 = (undefined4 *)FUN_6809e5d4(0x10);
  uVar2 = FUN_680a88b8(4);
  *puVar1 = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[1] = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[2] = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[3] = uVar2;
  param_1[9] = (int)puVar1;
  FUN_68085618(0x800624d1);
  *(undefined1 *)(param_1 + 0x4d) = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  thunk_EXT_FUN_0000f89e(param_1 + 10,0x100);
  thunk_EXT_FUN_0000f89e(param_1 + 0x4e,0x100);
  iVar3 = (**(code **)(*param_1 + 0xc0))(param_1);
  param_1[0x4a] = iVar3;
  if (0 < iVar3) {
    iVar3 = 0;
    do {
      iVar4 = FUN_6809e5d4(0x1c);
      uVar2 = (**(code **)(*param_1 + 0xc4))(param_1,iVar3);
      func_0x68152b18(iVar4,uVar2);
      iVar6 = iVar3 + 1;
      iVar5 = param_1[0x4a];
      param_1[iVar3 + 10] = iVar4;
      iVar3 = iVar6;
    } while (iVar6 < iVar5);
  }
  FUN_68085628(param_1,0x32);
                    /* WARNING: Could not recover jumptable at 0x680c4b0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xcc))(param_1);
  return;
}

