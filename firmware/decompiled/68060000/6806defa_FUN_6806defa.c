// FUN_6806defa @ 0x6806defa (104 bytes)

undefined4 FUN_6806defa(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_6806e2e4;
  iVar3 = 0;
  *param_2 = 0;
  do {
    iVar2 = *(int *)(param_1 + 0x22c);
    if (((((~*(byte *)(iVar2 + iVar1 + iVar3 * 0x4e0) & 3) == 0) &&
         (*(int *)(iVar2 + DAT_6806e2e8 + iVar3 * 0x4e0) == iVar2)) &&
        (*(int *)(iVar2 + DAT_6806e2e8 + 0x10 + iVar3 * 0x4e0) == *(int *)(param_1 + 0x23c))) &&
       (*(short *)(iVar2 + DAT_6806e2e8 + 0x14 + iVar3 * 0x4e0) == *(short *)(param_1 + 0x240))) {
      *param_2 = iVar2 + DAT_6806e2e4 + 0x58 + iVar3 * 0x4e0;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return 0;
}

