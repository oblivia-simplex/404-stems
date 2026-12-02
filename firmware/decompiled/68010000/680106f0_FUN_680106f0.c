// FUN_680106f0 @ 0x680106f0 (206 bytes)

void FUN_680106f0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
                    /* "B:/FCTRY" */
  iVar1 = thunk_FUN_6809a84c(s_B__FCTRY_680107c0);
  if ((iVar1 != 0) && (DAT_833b7008 == '\0')) {
    puVar2 = (undefined4 *)FUN_680a88b8(4);
    puVar3 = (undefined2 *)FUN_680a88b8(4);
    uVar4 = FUN_680a88b8(4);
    uVar5 = FUN_680a88b8(4);
    *puVar2 = 0x1041f004;
    FUN_6809eeb0(puVar2,4);
    *puVar2 = 4;
    FUN_6809eeb0(puVar2,4);
    *puVar2 = 0x12080004;
    FUN_6809eeb0(puVar2,4);
    *puVar2 = 0x2001004;
    FUN_6809eeb0(puVar2,4);
    *puVar2 = 0x6b000304;
    FUN_6809eeb0(puVar2,4);
    *puVar3 = 0xf705;
    FUN_6809eeb0(puVar3,4);
    thunk_FUN_6809a83c(iVar1);
    FUN_680a88f8(puVar2);
    FUN_680a88f8(puVar3);
    FUN_680a88f8(uVar4);
    FUN_680a88f8(uVar5);
    return;
  }
  return;
}

