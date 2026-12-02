// FUN_680d8d48 @ 0x680d8d48 (220 bytes)

byte * FUN_680d8d48(int param_1,short param_2,short param_3,undefined4 *param_4)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  short sVar14;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x100000f,0x1000000);
  pbVar7 = (byte *)(int)*(short *)((int)param_4 + 6);
  pbVar5 = pbVar7;
  if ((0 < (int)pbVar7) &&
     (pbVar4 = (byte *)(int)*(short *)(param_4 + 1), pbVar5 = pbVar4, 0 < (int)pbVar4)) {
    sVar3 = *(short *)(param_4 + 2);
    pbVar9 = (byte *)0x0;
    pbVar5 = (byte *)*param_4;
    do {
      pbVar6 = pbVar5;
      pbVar12 = pbVar4;
      sVar14 = param_2;
      do {
        pbVar13 = pbVar12;
        if (7 < (int)pbVar12) {
          pbVar13 = &NMI;
        }
        bVar2 = *pbVar6;
        iVar11 = 0;
        uVar10 = 0x80;
        do {
          uVar8 = 0xffffff;
          if ((uVar10 & bVar2) == 0) {
            uVar8 = 0x4a4a4a;
          }
          FUN_68094240(*(undefined4 *)(param_1 + 0x34),uVar8);
          FUN_6809a810(*(undefined4 *)(param_1 + 0x34),(int)sVar14,(int)param_3,
                       (int)(short)(sVar14 + 1),(int)(short)(param_3 + 1));
          iVar11 = iVar11 + 1;
          uVar10 = uVar10 >> 1;
          sVar14 = sVar14 + 3;
        } while (iVar11 < (int)pbVar13);
        pbVar13 = pbVar12 + -8;
        bVar1 = 7 < (int)pbVar12;
        pbVar6 = pbVar6 + 1;
        pbVar12 = pbVar13;
      } while (pbVar13 != (byte *)0x0 && bVar1);
      pbVar9 = pbVar9 + 1;
      pbVar5 = pbVar5 + sVar3;
      param_3 = param_3 + 3;
    } while (pbVar9 != pbVar7);
  }
  return pbVar5;
}

