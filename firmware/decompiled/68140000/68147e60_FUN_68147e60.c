// FUN_68147e60 @ 0x68147e60 (196 bytes)

void FUN_68147e60(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 auStack_2dc [64];
  char cStack_25c;
  char cStack_25b;
  char cStack_25a;
  char cStack_5c;
  char cStack_5b;
  char cStack_5a;
  undefined1 auStack_48 [4];
  uint uStack_44;
  
  iVar1 = thunk_FUN_6809a84c(param_2);
  if (iVar1 != 0) {
    iVar2 = FUN_6809a398(iVar1,&cStack_25c);
    if (iVar2 != 0) {
      do {
        if (((cStack_25c != '.') ||
            ((cStack_25b != '\0' && ((cStack_25b != '.' || (cStack_25a != '\0')))))) &&
           ((cStack_5c != '.' ||
            ((cStack_5b != '\0' && ((cStack_5b != '.' || (cStack_5a != '\0')))))))) {
          thunk_EXT_FUN_0000f4a8(auStack_2dc,param_2);
          iVar2 = thunk_EXT_FUN_0000f562();
          *(undefined2 *)((int)auStack_2dc + iVar2) = 0x2f;
          uVar3 = FUN_68096358(&cStack_25c);
          uVar3 = thunk_EXT_FUN_0000f636(auStack_2dc,uVar3);
          iVar2 = FUN_68094728(uVar3,auStack_48);
          if ((iVar2 < 0) || ((uStack_44 & 0x4000) == 0)) {
            *param_3 = *param_3 + 1;
          }
          else {
            FUN_68147e60(param_1,auStack_2dc,param_3);
          }
        }
        iVar2 = FUN_6809a398(iVar1,&cStack_25c);
      } while (iVar2 != 0);
    }
    thunk_FUN_6809a83c(iVar1);
  }
  return;
}

