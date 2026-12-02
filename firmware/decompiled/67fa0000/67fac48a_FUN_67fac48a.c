// FUN_67fac48a @ 0x67fac48a (130 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fac48a(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  uVar3 = *(undefined4 *)(param_2 + 0x14);
  uVar4 = *(undefined4 *)(param_2 + 0x18);
                    /* "%s%d,Start:%d,Size:%d,Buf:0x%08x," */
  FUN_67fb277e(1,_DAT_67fac8a0,0,5,3,0,0,0,s__s_d_Start__d_Size__d_Buf_0x_08x_67fac4c8,
               param_1 + 0x6c,*(byte *)(param_1 + 0x89) - 1,uVar1,uVar3,uVar4);
  if (*(int *)(param_2 + 0x10) < 0) {
    uVar2 = FUN_67fac7a0(param_1,param_2);
  }
  else {
    uVar2 = FUN_67fab310();
  }
                    /* "%s%d" */
  FUN_67fb277e(1,_DAT_67fac8a0,0,5,4,0,0,0,s__s_d_67fac4ec,param_1 + 0x6c,
               *(byte *)(param_1 + 0x89) - 1,uVar1,uVar3,uVar4);
  return uVar2;
}

