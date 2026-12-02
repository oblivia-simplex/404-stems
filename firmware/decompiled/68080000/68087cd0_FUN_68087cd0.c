// FUN_68087cd0 @ 0x68087cd0 (66 bytes)

int FUN_68087cd0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  iVar1 = FUN_6808a8b0(0x82e0e980);
  if (iVar1 != 0) {
    iVar2 = FUN_6801af60();
    if (iVar2 == 100) {
                    /* "Project export" */
      pcVar4 = s_Project_export_is_running_68087d30;
    }
    else if (iVar2 == 0x26) {
                    /* "Sample export" */
      pcVar4 = s_Sample_export_is_running_68087d14;
    }
    else if (iVar2 == 0x24) {
                    /* "Import is Running" */
      pcVar4 = s_Import_is_Running_68087d4c;
    }
    else {
                    /* "Background Task" */
      pcVar4 = s_Background_Task_is_running_68087d60;
    }
    uVar3 = FUN_68099ae8(0);
    FUN_68099ab0(pcVar4,uVar3);
  }
  return iVar1;
}

