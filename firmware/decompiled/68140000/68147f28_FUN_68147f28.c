// FUN_68147f28 @ 0x68147f28 (454 bytes)

undefined4 FUN_68147f28(undefined4 param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 auStack_35c [64];
  undefined1 auStack_2dc [128];
  char local_25c;
  char local_25b;
  char local_25a;
  char local_5c;
  char local_5b;
  char local_5a;
  undefined1 auStack_48 [4];
  uint local_44;
  
  thunk_EXT_FUN_0000f4a8(auStack_2dc);
  thunk_EXT_FUN_0000f4a8(auStack_35c,param_2);
  iVar1 = thunk_FUN_67ffa5cc(auStack_2dc);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = thunk_FUN_6809a84c(auStack_2dc);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar2 = FUN_6809a398(iVar1,&local_25c);
  if (iVar2 != 0) {
    if (param_3 == (code *)0x0) {
      do {
        iVar2 = FUN_68096358(&local_25c);
        if (((iVar2 != 0) &&
            ((local_25c != '.' ||
             ((local_25b != '\0' && ((local_25b != '.' || (local_25a != '\0')))))))) &&
           ((local_5c != '.' || ((local_5b != '\0' && ((local_5b != '.' || (local_5a != '\0'))))))))
        {
          thunk_EXT_FUN_0000f4a8(auStack_35c,auStack_2dc);
          iVar2 = thunk_EXT_FUN_0000f562();
          *(undefined2 *)((int)auStack_35c + iVar2) = 0x2f;
          uVar3 = FUN_68096358(&local_25c);
          uVar3 = thunk_EXT_FUN_0000f636(auStack_35c,uVar3);
          iVar2 = FUN_68094728(uVar3,auStack_48);
          if ((iVar2 < 0) || ((local_44 & 0x4000) == 0)) {
            iVar2 = FUN_680a4798(auStack_35c);
            if (iVar2 < 0) break;
          }
          else {
            FUN_68147f28(param_1,auStack_35c,0);
          }
        }
        iVar2 = FUN_6809a398(iVar1,&local_25c);
      } while (iVar2 != 0);
    }
    else {
      do {
        iVar2 = FUN_68096358(&local_25c);
        if (((iVar2 != 0) &&
            ((local_25c != '.' ||
             ((local_25b != '\0' && ((local_25b != '.' || (local_25a != '\0')))))))) &&
           ((local_5c != '.' || ((local_5b != '\0' && ((local_5b != '.' || (local_5a != '\0'))))))))
        {
          thunk_EXT_FUN_0000f4a8(auStack_35c,auStack_2dc);
          iVar2 = thunk_EXT_FUN_0000f562();
          *(undefined2 *)((int)auStack_35c + iVar2) = 0x2f;
          uVar3 = FUN_68096358(&local_25c);
          uVar3 = thunk_EXT_FUN_0000f636(auStack_35c,uVar3);
          iVar2 = FUN_68094728(uVar3,auStack_48);
          if ((iVar2 < 0) || ((local_44 & 0x4000) == 0)) {
            (*param_3)();
            iVar2 = FUN_680a4798(auStack_35c);
            if (iVar2 < 0) break;
          }
          else {
            FUN_68147f28(param_1,auStack_35c,param_3);
          }
        }
        iVar2 = FUN_6809a398(iVar1,&local_25c);
      } while (iVar2 != 0);
    }
  }
  thunk_FUN_6809a83c(iVar1);
  thunk_FUN_67ffa5cc(auStack_2dc);
  FUN_680a4798(auStack_2dc);
  return 1;
}

