// FUN_68005f60 @ 0x68005f60 (88 bytes)

void FUN_68005f60(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  
  if (param_3 == 0) {
    return;
  }
  iVar2 = param_2[1];
  *(uint *)(*param_2 + 0x10) = *(uint *)(*param_2 + 0x10) & 0xff7fffff;
  FUN_6805c5c0(*(undefined4 *)(iVar2 + 0x10));
  *(undefined1 *)(iVar2 + 0x19) = 0;
  iVar2 = *param_2;
  do {
    bVar3 = *(int *)(iVar2 + 0x14) << 9 < 0;
    if (!bVar3) {
      bVar3 = *(int *)(iVar2 + 0x14) << 9 < 0;
    }
    if (!bVar3) {
      bVar3 = *(int *)(iVar2 + 0x14) << 9 < 0;
    }
  } while ((!bVar3) && (-1 < *(int *)(iVar2 + 0x14) << 9));
  puVar1 = (undefined4 *)param_2[1];
  if ((code *)*puVar1 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x68005fb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(iVar2,puVar1,0x516,puVar1[1]);
  return;
}

