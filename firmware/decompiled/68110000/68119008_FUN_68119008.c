// FUN_68119008 @ 0x68119008 (252 bytes)

void FUN_68119008(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_110 [256];
  
  uVar1 = FUN_6809aa58(*(undefined4 *)(param_1 + 0x14));
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_68088148(uVar1,0);
    iVar2 = *(int *)(param_1 + 0x4c);
    iVar3 = *(int *)(param_1 + 0x48);
  }
  else {
    FUN_68082c88(uVar1);
    FUN_68088100(uVar1);
    iVar2 = *(int *)(param_1 + 0x4c);
    iVar3 = *(int *)(param_1 + 0x48);
  }
  if (iVar2 < 1) {
    if (0 < iVar3) {
                    /* "Score %08ld    High Score %08ld" */
      thunk_EXT_FUN_0000e680(auStack_110,s_Score__08ld_High_Score__08ld_68119104,iVar3,uRam80bcf228)
      ;
      FUN_6809db98(*(undefined4 *)(param_1 + 0x14),0x10);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x14),0,0xffffffff);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x14),0x11,1,auStack_110);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x14),0xffffff,0xffffffff);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x14),0x10,0,auStack_110);
      FUN_68142b48(*(undefined4 *)(param_1 + 0x1c));
      return;
    }
  }
  else {
    if (0 < iVar3) {
                    /* "Score %08ld   High Score %08ld" */
      thunk_EXT_FUN_0000e680(auStack_110,s_Score__08ld_High_Score__08ld_68119124,iVar3,uRam80bcf228)
      ;
      FUN_6809db98(*(undefined4 *)(param_1 + 0x14),0x10);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x14),0,0xffffffff);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x14),0x51,0xf1,auStack_110);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x14),0xff0000,0xffffffff);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x14),0x50,0xf0,auStack_110);
      iVar2 = *(int *)(param_1 + 0x4c);
    }
    *(int *)(param_1 + 0x4c) = iVar2 + -1;
    if (iVar2 + -1 == 0 || iVar2 < 1) {
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  FUN_68142b48(*(undefined4 *)(param_1 + 0x1c));
  return;
}

