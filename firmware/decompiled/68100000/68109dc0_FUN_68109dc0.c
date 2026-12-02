// FUN_68109dc0 @ 0x68109dc0 (246 bytes)

void FUN_68109dc0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 auStack_c4 [180];
  
  if (*(char *)(param_1 + 0x1a74) == '\0') {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0,0xffffff);
    FUN_68088750(*(undefined4 *)(param_1 + 0x34),0,0,0x80,8);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
    iVar1 = *(int *)(param_1 + 0x1a6c);
                    /* "C1:Gain" */
                    /* "C1:Attack" */
    pcVar4 = s_C1_Attack_68109ec0;
    if (iVar1 == 0) {
      pcVar4 = s_C1_Gain_68109eb8;
    }
                    /* "C2:Filter" */
                    /* "C2:Release" */
    pcVar5 = s_C2_Release_68109ed8;
    if (iVar1 == 0) {
      pcVar5 = s_C2_Filter_68109ecc;
    }
                    /* "C3:Pan" */
                    /* "C3:Tempo" */
    pcVar6 = s_C3_Tempo_68109eec;
    if (iVar1 == 0) {
      pcVar6 = s_C3_Pan_68109ee4;
    }
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x16,2,pcVar4);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x3f,2,pcVar5);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x69,2,pcVar6);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1c);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
    puVar2 = *(undefined4 **)(param_1 + 0x34);
                    /* WARNING: Could not recover jumptable at 0x68094098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*puVar2 + 0x130))
              ((int *)*puVar2,(int)(short)(*(short *)(puVar2 + 5) + 0x73),
               (int)(short)(*(short *)(puVar2 + 6) + 0xe),s_Ctr_68109ef8);
    return;
                    /* "Ctr" */
  }
  if (*(int *)(param_1 + 0x1a78) < 0x14) {
    FUN_68083708(param_1,0x8020c878,0);
    *(int *)(param_1 + 0x1a78) = *(int *)(param_1 + 0x1a78) + 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x1a74) = 0;
  uVar3 = FUN_6809e3a0(auStack_c4,*(undefined4 *)(param_1 + 0xc00));
  FUN_6809dad8(uVar3,0xffffff,0);
  FUN_68088750(auStack_c4,0,0,0x80,0x40);
  FUN_680a34b8();
  FUN_6809e3e0(auStack_c4);
  return;
}

