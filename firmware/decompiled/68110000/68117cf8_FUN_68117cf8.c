// FUN_68117cf8 @ 0x68117cf8 (408 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68117cf8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_f4 [180];
  char acStack_40 [4];
  char acStack_3c [4];
  char acStack_38 [4];
  char acStack_34 [4];
  char acStack_30 [4];
  char acStack_2c [12];
  
  iVar3 = param_1 + 0x38;
  uVar1 = FUN_6809e3a0(auStack_f4,*(undefined4 *)(param_1 + 0xc00));
  FUN_6809db98(uVar1,6);
  FUN_6809dad8(auStack_f4,0xffffff,0);
  FUN_68088750(auStack_f4,0,0,0x80,0x40);
                    /* "IMPORT SAMPLE / PROJECT" */
                    /* "IMPORT SAMPLE / PROJECT" */
  acStack_40[0] = s_IMPORT_SAMPLE___PROJECT_68117e90[0];
  acStack_40[1] = s_IMPORT_SAMPLE___PROJECT_68117e90[1];
  acStack_40[2] = s_IMPORT_SAMPLE___PROJECT_68117e90[2];
  acStack_40[3] = s_IMPORT_SAMPLE___PROJECT_68117e90[3];
  acStack_3c[0] = s_IMPORT_SAMPLE___PROJECT_68117e90[4];
  acStack_3c[1] = s_IMPORT_SAMPLE___PROJECT_68117e90[5];
  acStack_3c[2] = s_IMPORT_SAMPLE___PROJECT_68117e90[6];
  acStack_3c[3] = s_IMPORT_SAMPLE___PROJECT_68117e90[7];
  acStack_38[0] = s_IMPORT_SAMPLE___PROJECT_68117e90[8];
  acStack_38[1] = s_IMPORT_SAMPLE___PROJECT_68117e90[9];
  acStack_38[2] = s_IMPORT_SAMPLE___PROJECT_68117e90[10];
  acStack_38[3] = s_IMPORT_SAMPLE___PROJECT_68117e90[0xb];
  acStack_34[0] = s_IMPORT_SAMPLE___PROJECT_68117e90[0xc];
  acStack_34[1] = s_IMPORT_SAMPLE___PROJECT_68117e90[0xd];
  acStack_34[2] = s_IMPORT_SAMPLE___PROJECT_68117e90[0xe];
  acStack_34[3] = s_IMPORT_SAMPLE___PROJECT_68117e90[0xf];
  acStack_30[0] = s_IMPORT_SAMPLE___PROJECT_68117e90[0x10];
  acStack_30[1] = s_IMPORT_SAMPLE___PROJECT_68117e90[0x11];
  acStack_30[2] = s_IMPORT_SAMPLE___PROJECT_68117e90[0x12];
  acStack_30[3] = s_IMPORT_SAMPLE___PROJECT_68117e90[0x13];
  acStack_2c[0] = s_IMPORT_SAMPLE___PROJECT_68117e90[0x14];
  acStack_2c[1] = s_IMPORT_SAMPLE___PROJECT_68117e90[0x15];
  acStack_2c[2] = s_IMPORT_SAMPLE___PROJECT_68117e90[0x16];
  acStack_2c[3] = s_IMPORT_SAMPLE___PROJECT_68117e90[0x17];
  FUN_6809dba0(auStack_f4,3,2,acStack_40);
  if (*(char *)(param_1 + 0x1a6c) == '\0') {
                    /* "SAMPLE" */
                    /* "%d, %d, %d, %d, "%s", %d" */
    uVar1 = FUN_6808a4d8(iVar3,0,0x80058381,s__d___d___d___d____s____d_68117ecc,0xe,0x14,100,8,
                         s_SAMPLE_PROJECT_PROJECT_SX__CANCE_68117ea8,0);
    *(undefined4 *)(param_1 + 0x1a70) = uVar1;
  }
  else {
                    /* "%d, %d, %d, %d, %d, %d, %d" */
    uVar1 = 1;
    uVar4 = 10;
    uVar5 = 0x7e;
    uVar6 = 7;
    uVar7 = 6;
    uVar8 = 0x1d;
    iVar2 = FUN_6808a4d8(iVar3,0,0x800560f9,s__d___d___d___d___d___d___d_8024057e,1,10,0x7e,7,6,0x1d
                        );
    *(int *)(param_1 + 0x1a74) = iVar2;
    if (iVar2 != 0) {
      FUN_6805c508(iVar2,0);
      iVar2 = (**(code **)(**(int **)(param_1 + 0x1a74) + 0x100))();
      if (0 < iVar2) {
        (**(code **)(**(int **)(param_1 + 0x1a74) + 0x94))(*(int **)(param_1 + 0x1a74),0);
        FUN_68082ce0(*(undefined4 *)(param_1 + 0x1a74),0);
      }
      *(undefined4 *)(param_1 + 0x1a90) = 0;
      uVar1 = FUN_6808a4d8(iVar3,0,0x80055451,s_LED_Glow_8023f27b + 8,uVar1,uVar4,uVar5,uVar6,uVar7,
                           uVar8);
      *(undefined4 *)(param_1 + 0x1a78) = uVar1;
    }
    FUN_68094880(param_1,8);
    _DAT_802496f0 = _DAT_802496f0 | 2;
    *(undefined4 *)(param_1 + 0x1a9c) = 0;
    uVar1 = FUN_68118560();
    if (*(int *)(param_1 + 0x1a74) != 0) {
      FUN_6807fd40(*(int *)(param_1 + 0x1a74),uVar1);
    }
    prm_set(&DAT_82e009d0,0x86,0xffffffff,0xffffffff);
                    /* "XITEM_IMPORT_DEST(%d, %d, %d, %d, %d, %d)" */
    FUN_680854b0(iVar3,s_XITEM_IMPORT_DEST__d___d___d___d_80240540,0,0x38,0x80,0x40,2,0x86);
  }
  _DAT_80591b68 = 0;
  FUN_6809e3e0(auStack_f4);
  return;
}

