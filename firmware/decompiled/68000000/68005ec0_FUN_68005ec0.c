// FUN_68005ec0 @ 0x68005ec0 (60 bytes)

void FUN_68005ec0(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return;
  }
  iVar2 = param_2[1];
  *(uint *)(*param_2 + 0x10) = *(uint *)(*param_2 + 0x10) & 0xffdfffff;
  FUN_6805c5c0(*(undefined4 *)(iVar2 + 0x14));
  *(undefined1 *)(iVar2 + 0x1a) = 2;
  puVar1 = (undefined4 *)param_2[1];
  if ((code *)*puVar1 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68005ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar1)(*param_2,puVar1,0x517,puVar1[1]);
    return;
  }
  return;
}

