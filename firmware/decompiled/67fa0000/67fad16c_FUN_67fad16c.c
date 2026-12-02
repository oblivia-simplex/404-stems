// FUN_67fad16c @ 0x67fad16c (250 bytes)

int FUN_67fad16c(int param_1,uint param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = 0;
  iVar7 = DAT_67fad520 + 0x20;
  uVar1 = param_3 << 9;
  puVar4 = *(undefined1 **)(iVar7 + (uint)*(byte *)(param_1 + 0x88) * 0xc + 4);
  while (uVar1 != 0) {
    uVar3 = *(uint *)(param_1 + 0x80);
    uVar2 = uVar1;
    uVar5 = param_2;
    if ((uVar3 <= param_2) && (param_2 < uVar3 + *(int *)(param_1 + 0x34) * 0x200)) {
      uVar6 = (uVar3 - param_2) + *(int *)(param_1 + 0x34) * 0x200;
      uVar5 = (param_2 - uVar3) + *(int *)(param_1 + 0x84);
      if (uVar6 <= uVar1) {
        uVar2 = uVar6;
      }
    }
    while( true ) {
      if (0x1ff < uVar8) goto LAB_67fad20c;
      if (uVar2 == 0) break;
      *(uint *)(puVar4 + 4) = uVar5;
      *puVar4 = 0x21;
      if (uVar2 < 0xfffc) {
        uVar1 = uVar1 - uVar2;
        *(short *)(puVar4 + 2) = (short)uVar2;
        param_2 = param_2 + uVar2;
        uVar2 = 0;
      }
      else {
        *(undefined2 *)(puVar4 + 2) = 0xfffc;
        uVar1 = uVar1 - 0xfffc;
        uVar2 = uVar2 - 0xfffc;
        param_2 = param_2 + 0xfffc;
        uVar5 = uVar5 + 0xfffc;
      }
      puVar4 = puVar4 + 8;
      uVar8 = uVar8 + 1;
    }
  }
LAB_67fad20c:
  param_3 = param_3 - (uVar1 >> 9);
  puVar4[-8] = puVar4[-8] | 6;
  *param_4 = param_3;
  iVar7 = FUN_67fb2710(*(undefined4 *)(iVar7 + (uint)*(byte *)(param_1 + 0x88) * 0xc + 4),
                       param_3 * 0x200,5);
  if (iVar7 < 0) {
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fad0f8,0,1,6,iVar7,2,0x69b,&DAT_67fad0f4,param_1 + 0x6c);
  }
  return iVar7;
}

