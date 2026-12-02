// FUN_680023e8 @ 0x680023e8 (502 bytes)

void FUN_680023e8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (0x12 < param_2) {
    piVar1 = (int *)(param_1 + 100);
    do {
      iVar6 = piVar1[-8] + 0x800 >> 0xc;
      piVar1[-8] = (0x800 - piVar1[-7] >> 0xc) * -0x83b + iVar6 * 0xdb8;
      piVar1[-7] = iVar6 * -0x83b + (piVar1[-7] + 0x800 >> 0xc) * 0xdb8;
      iVar6 = piVar1[-9] + 0x800 >> 0xc;
      piVar1[-9] = (0x800 - piVar1[-6] >> 0xc) * -0x78c + iVar6 * 0xe1c;
      iVar2 = piVar1[-5];
      piVar1[-6] = iVar6 * -0x78c + (piVar1[-6] + 0x800 >> 0xc) * 0xe1c;
      iVar6 = piVar1[-10] + 0x800 >> 0xc;
      iVar4 = piVar1[-4];
      iVar3 = piVar1[-0xb] + 0x800 >> 0xc;
      piVar1[-5] = iVar6 * -0x504 + (iVar2 + 0x800 >> 0xc) * 0xf32;
      piVar1[-10] = (0x800 - iVar2 >> 0xc) * -0x504 + iVar6 * 0xf32;
      piVar1[-4] = iVar3 * -0x2e9 + (iVar4 + 0x800 >> 0xc) * 0xfbc;
      iVar6 = piVar1[-0xc] + 0x800 >> 0xc;
      piVar1[-0xb] = (0x800 - iVar4 >> 0xc) * -0x2e9 + iVar3 * 0xfbc;
      piVar1[-0xc] = (0x800 - piVar1[-3] >> 0xc) * -0x183 + iVar6 * 0xfee;
      iVar3 = piVar1[-2];
      piVar1[-3] = iVar6 * -0x183 + (piVar1[-3] + 0x800 >> 0xc) * 0xfee;
      iVar2 = piVar1[-0xd] + 0x800 >> 0xc;
      piVar1[-2] = iVar2 * -0xa8 + (iVar3 + 0x800 >> 0xc) * 0xffd;
      iVar6 = piVar1[-0xe];
      piVar1[-0xd] = (0x800 - iVar3 >> 0xc) * -0xa8 + iVar2 * 0xffd;
      iVar2 = piVar1[-0xf];
      piVar1[-0xe] = (0x800 - piVar1[-1] >> 0xc) * -0x3a + (iVar6 + 0x800U & 0xfffff000);
      piVar1[-0xf] = (0x800 - *piVar1 >> 0xc) * -0xf + (iVar2 + 0x800U & 0xfffff000);
      piVar5 = piVar1 + 0xb;
      piVar1[-1] = ((int)(iVar6 + 0x800U) >> 0xc) * -0x3a + (piVar1[-1] + 0x800U & 0xfffff000);
      *piVar1 = (*piVar1 + 0x800U & 0xfffff000) + ((int)(iVar2 + 0x800U) >> 0xc) * -0xf;
      piVar1 = piVar1 + 0x12;
    } while (piVar5 < (int *)(param_1 + param_2 * 4));
  }
  return;
}

