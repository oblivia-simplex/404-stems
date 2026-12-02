// FUN_68105fe8 @ 0x68105fe8 (816 bytes)

void FUN_68105fe8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uStack_44;
  ushort uStack_40;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  short asStack_24 [2];
  short sStack_20;
  short sStack_1c;
  undefined4 uStack_18;
  
  uVar3 = FUN_68088648(param_2,1);
  *(undefined4 *)(param_1 + 0x1b08) = uVar3;
  uVar3 = FUN_68088648(param_2,2);
  *(undefined4 *)(param_1 + 0x1b10) = uVar3;
  uVar3 = FUN_68088648(param_2,3);
  *(undefined4 *)(param_1 + 0x1b0c) = uVar3;
  uVar3 = FUN_68088648(param_2,4);
  *(undefined4 *)(param_1 + 0x1b14) = uVar3;
  FUN_68084bd8(param_1,*(undefined4 *)(param_1 + 0x1b08),*(undefined4 *)(param_1 + 0x1b10));
  uStack_18 = *(undefined4 *)(param_1 + 0x1b14);
  FUN_68081da8(param_1,*(undefined4 *)(param_1 + 0x1b08),*(undefined4 *)(param_1 + 0x1b10),
               *(undefined4 *)(param_1 + 0x1b0c));
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  FUN_68084c58(param_1,0x32);
  puVar1 = (undefined4 *)(param_1 + 0x84);
  piVar7 = (int *)(param_1 + 0x1b08);
  FUN_6809dad8(*puVar1,0,0xfffffff);
  FUN_6809e710(asStack_24,*(undefined4 *)(param_1 + 0x1b08),*(undefined4 *)(param_1 + 0x1b10));
  FUN_6809e730(asStack_24,*(int *)(param_1 + 0x1b0c) - *(int *)(param_1 + 0x1b08),
               *(int *)(param_1 + 0x1b14) - *(int *)(param_1 + 0x1b10));
  FUN_68093fd0(*puVar1,asStack_24);
  FUN_6809dad8(*puVar1,0xffffff,0);
  FUN_68094008(*puVar1,asStack_24);
  iVar4 = *(int *)(param_1 + 0x1b0c) - *(int *)(param_1 + 0x1b08);
  FUN_6807ff18(*puVar1,(int)(short)((short)*(int *)(param_1 + 0x1b08) +
                                   (short)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1e) >> 2)),
               (int)sStack_20,(int)(short)uStack_18,1);
  iVar4 = *(int *)(param_1 + 0x1b0c) - *(int *)(param_1 + 0x1b08);
  FUN_6807ff18(*puVar1,(int)(short)((short)*(int *)(param_1 + 0x1b08) +
                                   (short)((uint)(iVar4 - (iVar4 >> 0x1f)) >> 1)),(int)sStack_20,
               (int)(short)uStack_18,1);
  iVar4 = (*(int *)(param_1 + 0x1b0c) - *(int *)(param_1 + 0x1b08)) * 3;
  FUN_6807ff18(*puVar1,(int)(short)((short)*(int *)(param_1 + 0x1b08) +
                                   (short)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1e) >> 2)),
               (int)sStack_20,(int)(short)uStack_18,1);
  iVar4 = *(int *)(param_1 + 0x1b14) - *(int *)(param_1 + 0x1b10);
  FUN_68083be8(*puVar1,(int)asStack_24[0],
               (int)(short)((short)*(int *)(param_1 + 0x1b10) +
                           (short)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1e) >> 2)),(int)sStack_1c,1);
  iVar4 = *(int *)(param_1 + 0x1b14) - *(int *)(param_1 + 0x1b10);
  FUN_68083be8(*puVar1,(int)asStack_24[0],
               (int)(short)((short)*(int *)(param_1 + 0x1b10) +
                           (short)((uint)(iVar4 - (iVar4 >> 0x1f)) >> 1)),(int)sStack_1c,1);
  iVar4 = (*(int *)(param_1 + 0x1b14) - *(int *)(param_1 + 0x1b10)) * 3;
  FUN_68083be8(*puVar1,(int)asStack_24[0],
               (int)(short)((short)*(int *)(param_1 + 0x1b10) +
                           (short)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1e) >> 2)),(int)sStack_1c,1);
  iVar4 = sys_get(&DAT_80591adc,0xac,0);
  uVar6 = 0;
  if (iVar4 != 0) {
    do {
      iVar5 = func_0x67ffd380(uVar6 & 0xff);
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = 0x7f;
      }
      iVar4 = (*(int *)(param_1 + 0x1b14) - *(int *)(param_1 + 0x1b10)) * iVar4;
      FUN_6809dad8(*puVar1,0xffffff,0);
      iVar5 = uVar6 * (*(int *)(param_1 + 0x1b0c) - *piVar7);
      FUN_68087a58(*puVar1,(int)(short)((short)*piVar7 +
                                       (short)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x18) >> 8)),
                   (int)(short)uStack_18,
                   (int)(short)((short)uStack_18 -
                               (short)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x19) >> 7)));
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x100);
    iVar5 = *(int *)(param_1 + 0x1b0c) - *piVar7;
    iVar4 = *(int *)(param_1 + 0x1b14) - *(int *)(param_1 + 0x1b10);
    iStack_2c = (int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1d)) >> 3;
    iStack_34 = *piVar7 + iStack_2c;
    iStack_28 = (int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1e)) >> 2;
    iStack_30 = *(int *)(param_1 + 0x1b10) + iStack_28;
    iStack_2c = *(int *)(param_1 + 0x1b0c) - iStack_2c;
    iStack_28 = *(int *)(param_1 + 0x1b14) - iStack_28;
    FUN_68094040(*puVar1,&iStack_34);
    FUN_6809daa8(*puVar1,(int)(short)iStack_34,(int)(short)iStack_30,(int)(short)iStack_34);
    FUN_6809daa8(*puVar1,(int)(short)iStack_2c,(int)(short)iStack_30,(int)(short)iStack_2c);
    FUN_6809daa8(*puVar1,(int)(short)iStack_34,(int)(short)iStack_28,(int)(short)iStack_34);
    FUN_6809daa8(*puVar1,(int)(short)iStack_2c,(int)(short)iStack_28,(int)(short)iStack_2c);
    uStack_40 = 0x44;
    uStack_44 = 0x45584946;
    sVar2 = FUN_68148d48(*puVar1,0x6810632c);
    FUN_6809aa60(*puVar1,((iStack_34 + iStack_2c) - (iStack_34 + iStack_2c >> 0x1f)) * 0x8000 >>
                         0x10,(int)(short)((short)iStack_30 + 4),&uStack_44);
    uStack_40 = uStack_40 & 0xff00;
    uStack_44 = 0x4f4c4556;
    FUN_6809aa60(*puVar1,((iStack_34 + iStack_2c) - (iStack_34 + iStack_2c >> 0x1f)) * 0x8000 >>
                         0x10,(int)(short)(((short)iStack_28 - sVar2) + -4),&uStack_44);
    return;
  }
  do {
    iVar4 = func_0x67ffd380(uVar6 & 0xff);
    iVar4 = (*(int *)(param_1 + 0x1b14) - *(int *)(param_1 + 0x1b10)) * iVar4;
    FUN_6809dad8(*puVar1,0xffffff,0);
    iVar5 = uVar6 * (*(int *)(param_1 + 0x1b0c) - *piVar7);
    FUN_68087a58(*puVar1,(int)(short)((short)*piVar7 +
                                     (short)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x18) >> 8)),
                 (int)(short)uStack_18,
                 (int)(short)((short)uStack_18 -
                             (short)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x19) >> 7)));
    uVar6 = uVar6 + 1;
  } while (uVar6 != 0x100);
  return;
}

