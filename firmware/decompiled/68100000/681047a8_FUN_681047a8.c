// FUN_681047a8 @ 0x681047a8 (186 bytes)

int FUN_681047a8(int param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  uVar3 = FUN_6809aa58(*(undefined4 *)(param_1 + 0x14));
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_68088148(uVar3,0);
  }
  else {
    FUN_68082c88(uVar3);
    FUN_68088100(uVar3);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  FUN_68094240(uVar3,0xffffff);
  FUN_68148280(param_1 + 0x20,uVar3);
  FUN_68148280(param_1 + 0x74,uVar3);
  FUN_68148280(param_1 + 200,uVar3);
  FUN_68148280(param_1 + 0x11c,uVar3);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x14),0x10);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x14),0,0xffffffff);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x14),(int)(short)(*(short *)(param_1 + 0x170) + 1),
               (int)(short)(*(short *)(param_1 + 0x174) + 1),s_B__ROLAND_SP_404MKII_8023c42b + 10);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x14),0xffffff,0xffffffff);
  sVar2 = *(short *)(param_1 + 0x170);
  sVar1 = *(short *)(param_1 + 0x174);
  puVar4 = *(undefined4 **)(param_1 + 0x14);
  uVar3 = FUN_6809a8a8(s_B__ROLAND_SP_404MKII_8023c42b + 10);
  sVar2 = (**(code **)(*(int *)*puVar4 + 300))
                    ((int *)*puVar4,(int)(short)(*(short *)(puVar4 + 5) + sVar2),
                     (int)(short)(*(short *)(puVar4 + 6) + sVar1),
                     s_B__ROLAND_SP_404MKII_8023c42b + 10,uVar3,unaff_r4,unaff_r5);
  return (int)(short)(sVar2 - (short)puVar4[5]);
}

