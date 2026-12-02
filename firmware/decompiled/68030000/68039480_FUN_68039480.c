// FUN_68039480 @ 0x68039480 (290 bytes)

void FUN_68039480(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_a8 [140];
  int iStack_1c;
  
  uVar1 = FUN_68091c00(auStack_a8);
  FUN_68091c48(uVar1,param_2);
  if (0 < iStack_1c) {
    uVar1 = FUN_68088630(auStack_a8,0);
                    /* "MoveTo" */
    iVar2 = FUN_680b1b38(uVar1,s_MoveTo_680395a4);
    if (iVar2 == 0) {
                    /* "SetXPos" */
      iVar2 = FUN_680b1b38(uVar1,s_SetXPos_680395ac);
      if (iVar2 == 0) {
                    /* "SetYPos" */
        iVar2 = FUN_680b1b38(uVar1,s_SetYPos_680395b4);
        if (iVar2 == 0) {
          (**(code **)(*param_1 + 0x5c))(param_1,auStack_a8);
          FUN_68091be0(auStack_a8);
          return;
        }
        uVar1 = FUN_68088648(auStack_a8,1);
        iVar2 = param_1[1];
        if ((char)param_1[0xe] != '\0') {
          (**(code **)(*param_1 + 0x10))(param_1,iVar2,uVar1);
        }
        FUN_6809e710(param_1 + 1,iVar2,uVar1);
        if ((char)param_1[0x25] != '\0') {
          *(undefined1 *)((int)param_1 + 0x55) = 1;
        }
      }
      else {
        uVar1 = FUN_68088648(auStack_a8,1);
        iVar2 = param_1[2];
        if ((char)param_1[0xe] != '\0') {
          (**(code **)(*param_1 + 0x10))(param_1,uVar1,iVar2);
        }
        FUN_6809e710(param_1 + 1,uVar1,iVar2);
        if ((char)param_1[0x25] != '\0') {
          *(undefined1 *)((int)param_1 + 0x55) = 1;
        }
      }
      *(undefined1 *)(param_1 + 0x1e) = 1;
      FUN_68091be0(auStack_a8);
      return;
    }
    uVar1 = FUN_68088648(auStack_a8,1);
    uVar3 = FUN_68088648(auStack_a8,2);
    if ((char)param_1[0xe] != '\0') {
      (**(code **)(*param_1 + 0x10))(param_1,uVar1,uVar3);
    }
    FUN_6809e710(param_1 + 1,uVar1,uVar3);
    if ((char)param_1[0x25] != '\0') {
      *(undefined1 *)((int)param_1 + 0x55) = 1;
    }
    *(undefined1 *)(param_1 + 0x1e) = 1;
  }
  FUN_68091be0(auStack_a8);
  return;
}

