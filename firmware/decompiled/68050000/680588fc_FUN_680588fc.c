// FUN_680588fc @ 0x680588fc (68 bytes)

longlong FUN_680588fc(undefined4 param_1,uint param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  int local_10;
  
  if (param_3 == (uint *)0x0) {
    iVar1 = 1;
    uVar2 = param_2;
  }
  else {
    local_10 = param_4;
    uVar3 = FUN_68058c3e(param_1,&local_10);
    iVar1 = (int)uVar3;
    uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
    if (iVar1 == 0) {
      uVar2 = *(uint *)(local_10 + 0x40);
      if (uVar2 != 0x200) {
        uVar2 = uVar2 >> 9;
        if (uVar2 == 2) {
          uVar2 = 0;
          param_2 = param_2 >> 1;
        }
        else if (uVar2 == 4) {
          param_2 = param_2 >> 2;
        }
        else if (uVar2 == 8) {
          param_2 = param_2 >> 3;
        }
      }
      *param_3 = param_2;
      return (ulonglong)uVar2 << 0x20;
    }
  }
  return CONCAT44(uVar2,iVar1);
}

