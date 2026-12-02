// FUN_68067618 @ 0x68067618 (34 bytes)

int FUN_68067618(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_5 * 2;
  iVar1 = FUN_68099d30(param_1,(uint)(param_2 - param_4) / uVar2,(uint)(param_3 - param_4) / uVar2);
  if (iVar1 != -1) {
    iVar1 = iVar1 * uVar2 + param_4;
  }
  return iVar1;
}

