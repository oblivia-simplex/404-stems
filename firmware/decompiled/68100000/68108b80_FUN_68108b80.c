// FUN_68108b80 @ 0x68108b80 (62 bytes)

int FUN_68108b80(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),6);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,0x20,0x833b870c);
  puVar3 = *(undefined4 **)(param_1 + 0x34);
  uVar2 = FUN_6809a8a8(0x833b871c);
  sVar1 = (**(code **)(*(int *)*puVar3 + 300))
                    ((int *)*puVar3,(int)(short)(*(short *)(puVar3 + 5) + 1),
                     (int)(short)(*(short *)(puVar3 + 6) + 0x28),0x833b871c,uVar2,unaff_r4,unaff_r5)
  ;
  return (int)(short)(sVar1 - (short)puVar3[5]);
}

