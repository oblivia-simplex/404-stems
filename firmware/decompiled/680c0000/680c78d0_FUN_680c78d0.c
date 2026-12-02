// FUN_680c78d0 @ 0x680c78d0 (134 bytes)

void FUN_680c78d0(int param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  
  sVar2 = FUN_680854f8(0x80);
  sVar3 = FUN_680854f8(0x40);
  sVar4 = FUN_680854f8(0x40);
  iVar9 = *(int *)(param_1 + 0x34);
  if (*(short *)(iVar9 + 0xa6) < 3) {
    iVar5 = FUN_680854f8(4);
    FUN_68094240(iVar9,iVar5 + 0x100000f);
  }
  else {
    uVar6 = FUN_680854f8(0x100);
    uVar7 = FUN_680854f8(0x100);
    bVar1 = FUN_680854f8(0x100);
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),
                 ((uVar6 & 0xff) << 0x10 | (uVar7 & 0xff) << 8) + (uint)bVar1);
  }
  puVar8 = *(undefined4 **)(param_1 + 0x34);
                    /* WARNING: Could not recover jumptable at 0x68148be8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*puVar8 + 0xd0))
            ((int *)*puVar8,(int)(short)(sVar2 + *(short *)(puVar8 + 5)),
             (int)(short)(sVar3 + *(short *)(puVar8 + 6)),(int)sVar4);
  return;
}

