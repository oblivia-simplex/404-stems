// FUN_680565a6 @ 0x680565a6 (258 bytes)

int FUN_680565a6(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_28;
  char local_24 [4];
  
  bVar1 = false;
                    /* "sdd" */
  thunk_EXT_FUN_0000e08e(1,&LAB_680568bc,0,3,3,0,0,0,0,0);
  iVar2 = FUN_680564b4(param_1,&local_28,local_24);
  if (iVar2 == 0) {
    iVar4 = 0;
    iVar5 = 0;
    iVar6 = 0;
    for (uVar3 = 0; uVar3 < *(byte *)(local_28 + 0x9b) + 1; uVar3 = uVar3 + 1 & 0xff) {
      if (bVar1) goto LAB_6805661a;
      if ((int)((uint)*(byte *)(local_28 + uVar3 * 0x20 + 0x344) << 0x1e) < 0) {
        bVar1 = true;
      }
    }
    if (bVar1) {
LAB_6805661a:
      iVar6 = -0x1c;
    }
    else {
      thunk_EXT_FUN_00002f86(*(undefined4 *)(local_28 + 0x68),1,0xffffffff);
      iVar4 = thunk_EXT_FUN_0000869a(local_28);
      if (*(int *)(local_28 + 0x7c) != 0) {
        FUN_680a8768();
        *(undefined4 *)(local_28 + 0x7c) = 0;
      }
      iVar5 = thunk_EXT_FUN_00004b58(local_28);
      FUN_680a8768(local_28);
                    /* "TW$" */
      *(undefined4 *)(DAT_680568b4 + local_24[0] * 4) = 0;
    }
                    /* "sdd" */
    thunk_EXT_FUN_0000e08e(1,&LAB_680568bc,0,3,4,0,0,0,0,0);
    if ((iVar6 < 0) ||
       ((((iVar6 = thunk_EXT_FUN_0000e072(), iVar4 < 0 || (iVar4 = iVar5, iVar5 < 0)) ||
         (iVar4 = iVar6, iVar6 < 0)) && (iVar4 < 0)))) {
      iVar2 = -1;
    }
  }
  return iVar2;
}

