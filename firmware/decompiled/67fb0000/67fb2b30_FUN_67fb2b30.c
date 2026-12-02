// FUN_67fb2b30 @ 0x67fb2b30 (40 bytes)

int FUN_67fb2b30(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)((ulonglong)param_1 * (ulonglong)param_2);
  uVar1 = (uint)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20);
  if (uVar1 == 0 && (0xfffffff < uVar3) <= uVar1) {
    iVar2 = func_0x67fb4936(uVar3,uVar3 + 0xf0000000);
    if (iVar2 != 0) {
      FUN_67fb3f4a(iVar2,uVar3);
    }
    return iVar2;
  }
  return 0;
}

