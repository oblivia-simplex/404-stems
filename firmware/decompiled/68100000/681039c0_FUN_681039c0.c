// FUN_681039c0 @ 0x681039c0 (144 bytes)

void FUN_681039c0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
                    /* "XITEM_LIST_PRM(%d, %d, %d, %d, %d, %d)" */
  iVar1 = FUN_68085648(param_1 + 0x38,param_2,s_XITEM_LIST_PRM__d___d___d___d____68103a50,4,0xc,0x7c
                       ,8,6,0x1e);
  *(int *)(param_1 + 0x1a74) = iVar1;
  if (iVar1 != 0) {
    piVar2 = (int *)(param_1 + 0x1a74);
    FUN_6810e3d8(iVar1,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),0x72);
    FUN_68080bc0(*piVar2);
    iVar1 = *piVar2;
    *(undefined1 *)(iVar1 + 0xaa) = 0;
    FUN_68080b80(iVar1,*(undefined4 *)(iVar1 + 0xcc));
    FUN_6810e3c8(*piVar2);
                    /* "Control Pedal" */
    FUN_6806c840(*piVar2,0,s_Control_Pedal_80240baa);
                    /* "Hold Pedal" */
    FUN_6806c840(*piVar2,1,s_Hold_Pedal_80240b9f);
    FUN_6806c840(*piVar2,2,s_DRY_Color_8023f4bc + 4);
    return;
  }
  return;
}

