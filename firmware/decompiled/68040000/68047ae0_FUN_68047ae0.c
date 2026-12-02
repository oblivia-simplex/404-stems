// FUN_68047ae0 @ 0x68047ae0 (154 bytes)

undefined4 FUN_68047ae0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0x1a64);
  if (iRam82dfd304 == -1) {
    iVar1 = 1;
  }
  else {
    iVar1 = *piVar3 + 1;
  }
  *piVar3 = iVar1;
  FUN_680962c8(0x82dfd2fc,500);
  FUN_680962b0(0x82dfd2fc);
  FUN_680962c0(0x82dfd2fc);
  if ((*(int *)(param_1 + 0x1a64) < 4) && (iVar1 = FUN_6809f9e0(0x2a), iVar1 == 0)) {
    return 0;
  }
  FUN_68096698();
  FUN_680a2af0();
  FUN_6809b1a8(0x82e0d660);
  FUN_68096640();
  FUN_68096de8(&DAT_82e009d0,0);
  *piVar3 = 0;
  uVar2 = FUN_68087d80(param_1,1);
                    /* "STOP PADs" */
  FUN_68099ab0(s_STOP_PADs_68047b7c,uVar2);
  return 1;
}

