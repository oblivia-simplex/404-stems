// FUN_680c06b0 @ 0x680c06b0 (108 bytes)

bool FUN_680c06b0(int param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  cVar1 = *(char *)(param_1 + 0x810);
  if (((param_4 & 0xffff) >> 8 < 5) && (cVar1 != '\0')) {
    uVar5 = param_4 >> 8 & 0xff;
    iVar4 = *(int *)(param_1 + 0x818);
    *(uint *)(iVar4 + uVar5 * 0x1c) = param_2;
    iVar4 = iVar4 + uVar5 * 0x1c;
    iVar3 = param_2 / 0x480 + 1;
    *(uint *)(iVar4 + 0xc) = param_3;
    iVar2 = param_3 / 0x480 + 1;
    *(int *)(iVar4 + 8) = iVar3;
    *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar3 * 4 + -0x7f2c24b0);
    *(int *)(iVar4 + 0x14) = iVar2;
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar2 * 4 + -0x7f2c24b0);
    *(char *)(iVar4 + 0x18) = (char)param_4;
  }
  return cVar1 != '\0';
}

