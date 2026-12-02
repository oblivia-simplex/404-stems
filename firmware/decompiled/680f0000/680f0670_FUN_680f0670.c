// FUN_680f0670 @ 0x680f0670 (120 bytes)

void FUN_680f0670(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_70 [32];
  undefined4 local_50;
  undefined2 local_4c;
  
  FUN_68091d58();
  FUN_67ffc920(auStack_70,param_2);
  iVar1 = FUN_6808c608();
  iVar2 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x48) = iVar1;
  if (iVar1 - iVar2 < 10000) {
                    /* "%4ld " */
    thunk_EXT_FUN_0000e680(&local_50,s__4ld_80240f98);
  }
  else {
    local_4c = 0x20;
    local_50 = 0x2d2d2d2d;
  }
  FUN_68058e30(*(undefined4 *)(param_1 + 0x50),&local_50);
                    /* "KBD   %s  ON  %3d" */
  thunk_EXT_FUN_0000e680(&local_50,s_KBD__s_ON__3d_680f0648,auStack_70,param_3);
  FUN_68058e30(*(undefined4 *)(param_1 + 0x50),&local_50);
  return;
}

