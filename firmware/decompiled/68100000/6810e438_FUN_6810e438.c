// FUN_6810e438 @ 0x6810e438 (106 bytes)

uint FUN_6810e438(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x134))(param_1,param_1[0xd7],param_3,param_2);
  if ((piVar1 != (int *)0x0) && (*piVar1 == 0xffff)) {
    return 0;
  }
  puVar2 = (undefined4 *)
           (**(code **)(*param_1 + 0x134))(param_1,param_1[0xd7],0,param_2,unaff_r4,unaff_lr);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = (**(code **)(*param_1 + 0x160))
                      (param_1,*puVar2,(int)*(short *)(puVar2 + 1),(int)*(short *)(puVar2 + 2));
    return uVar3 ^ 1;
  }
  return 1;
}

