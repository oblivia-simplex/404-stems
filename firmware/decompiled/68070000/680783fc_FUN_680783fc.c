// FUN_680783fc @ 0x680783fc (12 bytes)

int FUN_680783fc(int param_1,byte *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_68077852(param_1 + 0xaa058,param_2);
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xaa068);
  }
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  if ((((*(uint *)(param_1 + 0xaa048) & 1) == 0) &&
      ((-1 < (int)(*(uint *)(param_1 + 0xaa048) << 0x1d) || (-1 < (int)((uint)*param_2 << 0x1d)))))
     || (iVar2 = FUN_6807787e(param_1,param_2), iVar2 == 0)) {
    iVar2 = 0;
  }
  return iVar2;
}

