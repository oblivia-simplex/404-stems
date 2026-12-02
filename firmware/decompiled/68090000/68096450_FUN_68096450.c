// FUN_68096450 @ 0x68096450 (180 bytes)

undefined4 FUN_68096450(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char local_324;
  char local_323;
  char local_322;
  char local_124;
  char local_123;
  char local_122;
  undefined1 auStack_110 [256];
  
  FUN_6809a348(auStack_110);
  iVar2 = FUN_680a4720(auStack_110,0);
  if (-1 < iVar2) {
    FUN_680a4698();
    return 1;
  }
  FUN_6809bb28(auStack_110,param_2);
  iVar2 = thunk_FUN_6809a84c(auStack_110);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_6809a398(iVar2,&local_324);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    do {
      if ((local_324 != '.') || ((local_323 != '\0' && ((local_323 != '.' || (local_322 != '\0')))))
         ) {
        if (local_124 != '.') {
          uVar4 = 1;
          goto LAB_680964fe;
        }
        if (local_123 != '\0') {
          cVar1 = local_123;
          if (local_123 == '.') {
            cVar1 = local_122;
          }
          if (local_123 != '.' || cVar1 != '\0') goto LAB_680964fe;
        }
      }
      iVar3 = FUN_6809a398(iVar2,&local_324);
    } while (iVar3 != 0);
    uVar4 = 0;
  }
LAB_680964fe:
  thunk_FUN_6809a83c(iVar2);
  return uVar4;
}

