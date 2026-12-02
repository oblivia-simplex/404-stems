// FUN_6814e7c8 @ 0x6814e7c8 (298 bytes)

undefined4 FUN_6814e7c8(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char local_328;
  char local_327;
  char local_326;
  char local_128;
  char local_127;
  char local_126;
  undefined1 auStack_114 [256];
  
  FUN_6809a348(auStack_114);
  iVar3 = FUN_680a4720(auStack_114,0);
  if (iVar3 < 0) {
    FUN_6801d630(auStack_114,param_2);
    iVar3 = thunk_FUN_6809a84c(auStack_114);
    if (iVar3 != 0) {
      iVar4 = FUN_6809a398(iVar3,&local_328);
      if (iVar4 != 0) {
        bVar1 = false;
        do {
          if ((local_328 != '.') ||
             ((local_327 != '\0' && ((local_327 != '.' || (local_326 != '\0')))))) {
            if (local_128 != '.') {
              bVar1 = false;
              goto LAB_6814e864;
            }
            if (local_127 != '\0') {
              cVar2 = local_127;
              if (local_127 == '.') {
                cVar2 = local_126;
              }
              if (local_127 != '.' || cVar2 != '\0') goto LAB_6814e864;
            }
          }
          iVar4 = FUN_6809a398(iVar3,&local_328);
        } while (iVar4 != 0);
      }
      thunk_FUN_6809a83c(iVar3);
    }
    bVar1 = true;
LAB_6814e864:
    thunk_FUN_6809a83c(iVar3);
    FUN_6809bb28(auStack_114,param_2);
    iVar3 = thunk_FUN_6809a84c(auStack_114);
    if (iVar3 != 0) {
      iVar4 = FUN_6809a398(iVar3,&local_328);
      while (iVar4 != 0) {
        if ((local_328 != '.') ||
           ((local_327 != '\0' && ((local_327 != '.' || (local_326 != '\0')))))) {
          if (local_128 != '.') {
LAB_6814e8d0:
            thunk_FUN_6809a83c(iVar3);
            return 1;
          }
          if (local_127 != '\0') {
            cVar2 = local_127;
            if (local_127 == '.') {
              cVar2 = local_126;
            }
            if (local_127 != '.' || cVar2 != '\0') goto LAB_6814e8d0;
          }
        }
        iVar4 = FUN_6809a398(iVar3,&local_328);
      }
      thunk_FUN_6809a83c(iVar3);
    }
    if (bVar1) {
      return 0;
    }
  }
  else {
    FUN_680a4698();
  }
  return 1;
}

