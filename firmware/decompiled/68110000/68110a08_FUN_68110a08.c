// FUN_68110a08 @ 0x68110a08 (332 bytes)

void FUN_68110a08(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  short sVar6;
  
  iRam80591bdc = FUN_68091e80();
  if ((uRam80591bd4 & 0xfffffffe) == 4) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,0xc,4,0x40);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    iVar1 = FUN_68076450();
    if (0 < iVar1) {
      iVar1 = 0;
      sVar6 = 0xc;
      do {
        iVar2 = func_0x680122a8();
        iVar5 = 6;
        if (iVar1 < iVar2) {
          iVar5 = 0;
        }
        iVar2 = func_0x680122a8();
        if (iVar1 == iVar2) {
          sVar6 = 0xc;
        }
        if (iVar1 < iRam80591bdc) {
          FUN_68088750(*(undefined4 *)(param_1 + 0x84),iVar5,(int)sVar6,iVar5 + 4,
                       (int)(short)(sVar6 + 3));
        }
        else {
          FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
          FUN_68087fe8(*(undefined4 *)(param_1 + 0x84),iVar5,(int)sVar6,iVar5 + 4,
                       (int)(short)(sVar6 + 3));
        }
        sVar6 = sVar6 + 5;
        iVar1 = iVar1 + 1;
        iVar2 = FUN_68076450();
      } while (iVar1 < iVar2);
    }
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x31,0);
    uVar3 = FUN_6809eaa8((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1c)) >> 4);
                    /* "%s%d" */
    thunk_EXT_FUN_0000e680(param_1 + 0x1b0c,s__s_d_68110b58,uVar3,iVar1 % 0x10 + 1);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    puVar4 = *(undefined4 **)(param_1 + 0x84);
                    /* WARNING: Could not recover jumptable at 0x68094098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*puVar4 + 0x130))
              ((int *)*puVar4,(int)(short)(*(short *)(puVar4 + 5) + 0xe),
               (int)(short)(*(short *)(puVar4 + 6) + 0x35),param_1 + 0x1b0c);
    return;
  }
  iRam80591bdc = 0xffffffff;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,0xc,0xe,0x40);
  return;
}

