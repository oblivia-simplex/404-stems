// FUN_68152b98 @ 0x68152b98 (94 bytes)

uint FUN_68152b98(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar2 = thunk_EXT_FUN_0000f948(param_3,&DAT_68152bf8);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    iVar2 = thunk_EXT_FUN_0000f948(param_3,&DAT_68152bfc);
    if (iVar2 != 0) {
      uVar3 = *param_1;
      cVar1 = (char)param_1[1];
      goto joined_r0x68152bb8;
    }
    uVar3 = FUN_680a4720(param_2,2);
    *param_1 = uVar3;
    if (-1 < (int)uVar3) {
      cVar1 = (char)param_1[1];
      goto joined_r0x68152bb8;
    }
    uVar4 = 0x601;
  }
  uVar3 = FUN_680a4720(param_2,uVar4);
  *param_1 = uVar3;
  cVar1 = (char)param_1[1];
joined_r0x68152bb8:
  if (cVar1 != '\0') {
    return ~uVar3 >> 0x1f;
  }
  *(byte *)(param_1 + 1) = (byte)(uVar3 >> 0x1f);
  return ~uVar3 >> 0x1f;
}

