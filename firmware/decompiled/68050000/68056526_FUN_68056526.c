// FUN_68056526 @ 0x68056526 (66 bytes)

undefined4 FUN_68056526(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = thunk_EXT_FUN_00002f86(*(undefined4 *)(param_1 + 0x68),1,0xffffffff);
  uVar2 = 0;
  if (iVar1 < 0) {
                    /* "sdd" */
    thunk_EXT_FUN_0000e08e(1,&LAB_680568bc,0,1,6,iVar1,1,0x9a,&DAT_680568b8,param_1 + 0x6c);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

