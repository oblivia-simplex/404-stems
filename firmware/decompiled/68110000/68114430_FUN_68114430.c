// FUN_68114430 @ 0x68114430 (68 bytes)

void FUN_68114430(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_30 [24];
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,0,0x80);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0xf);
  puVar4 = *(undefined4 **)(param_1 + 0x84);
  uVar2 = FUN_6809a8a8(s_16_VELOCITY_68114474);
  sVar1 = (**(code **)(*(int *)*puVar4 + 0x54))((int *)*puVar4);
  (**(code **)(*(int *)*puVar4 + 0x13c))
            ((int *)*puVar4,auStack_30,(int)sVar1,s_16_VELOCITY_68114474,uVar2);
  iVar3 = FUN_6809b1f0(auStack_30);
  (**(code **)(*(int *)*puVar4 + 300))
            ((int *)*puVar4,
             (int)(short)((*(short *)(puVar4 + 5) -
                          (short)((uint)((iVar3 + 1) - (iVar3 + 1 >> 0x1f)) >> 1)) + 0x41),
             (int)(short)(*(short *)(puVar4 + 6) + 2),s_16_VELOCITY_68114474,uVar2);
  return;
                    /* "16 VELOCITY" */
}

