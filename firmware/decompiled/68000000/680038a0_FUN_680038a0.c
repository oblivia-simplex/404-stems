// FUN_680038a0 @ 0x680038a0 (208 bytes)

void FUN_680038a0(undefined4 param_1,ushort *param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  
  cVar1 = (char)param_2[1];
  if (cVar1 == '\0') {
    cVar1 = *(char *)((int)param_2 + 3);
    uVar2 = FUN_68098fe8(param_1,cVar1);
    uVar6 = FUN_68098fe8(param_1,cVar1);
    uVar3 = FUN_68098fe8(param_1,cVar1);
  }
  else {
    uVar2 = FUN_68098fe8(param_1,*(undefined1 *)((int)param_2 + 3));
    uVar4 = (uint)*param_2;
    uVar6 = uVar2 / uVar4;
    uVar2 = uVar2 - uVar6 * uVar4;
    uVar3 = uVar6 / uVar4;
    uVar6 = uVar6 - uVar3 * uVar4;
    uVar3 = uVar3 - (uVar3 / uVar4) * uVar4;
  }
  uVar4 = 1 << (uint)(byte)(cVar1 - 1);
  bVar5 = 0x1d - cVar1;
  *param_3 = (*(int *)(param_2 + 2) + 0x8000 >> 0x10) *
             ((int)(((uVar2 ^ uVar4 | -((uVar2 ^ uVar4) & uVar4)) << (uint)bVar5) +
                    *(int *)(param_2 + 4) + 0x800) >> 0xc);
  param_3[1] = (*(int *)(param_2 + 2) + 0x8000 >> 0x10) *
               ((int)(((uVar6 ^ uVar4 | -((uVar6 ^ uVar4) & uVar4)) << (uint)bVar5) +
                      *(int *)(param_2 + 4) + 0x800) >> 0xc);
  param_3[2] = (*(int *)(param_2 + 2) + 0x8000 >> 0x10) *
               ((int)(((uVar3 ^ uVar4 | -(uVar4 & (uVar3 ^ uVar4))) << (uint)bVar5) +
                      *(int *)(param_2 + 4) + 0x800) >> 0xc);
  return;
}

