// FUN_681148c0 @ 0x681148c0 (532 bytes)

void FUN_681148c0(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [180];
  
  FUN_6808d860(100);
                    /* "FILE LIST" */
  FUN_68080418(param_1,s_FILE_LIST_68114ad4,1,1,1);
  iVar3 = param_1 + 0x38;
  FUN_6808a910(iVar3,2,1);
  *(undefined4 *)(param_1 + 0x1a6c) = 0;
                    /* "%d, %d, %d, %d, %d, %d" */
  iVar2 = FUN_6808a4d8(iVar3,2,0x80056069,s__d___d___d___d___d___d_68114ae0,1,0xb,0x7e,7,5,0x1d);
  *(int *)(param_1 + 0x1a6c) = iVar2;
  if (iVar2 != 0) {
    FUN_68080bc0();
    iVar2 = *(int *)(param_1 + 0x1a6c);
    *(undefined1 *)(iVar2 + 0xaa) = 0;
    FUN_68080b80(iVar2,*(undefined4 *)(iVar2 + 0xcc));
  }
  FUN_68087d88(iVar3,*(undefined4 *)(param_1 + 0x44));
  FUN_6809e3a0(auStack_d8,*(undefined4 *)(param_1 + 0xc00));
  iStack_e0 = 0x29;
  iStack_e8 = 2;
  uStack_dc = 0x3f;
  uStack_e4 = 0x38;
  FUN_68094240(auStack_d8,0x100000f);
  FUN_68093fd0(auStack_d8,&iStack_e8);
  FUN_68094240(auStack_d8,0x1000000);
  sVar1 = (short)uStack_e4;
  iVar2 = iStack_e8 + iStack_e0;
  FUN_6809db98(auStack_d8,1);
  FUN_6809dad8(auStack_d8,0x1000000,0x100000f);
                    /* "USB" */
  FUN_6809aa60(auStack_d8,(iVar2 - (iVar2 >> 0x1f)) * 0x8000 >> 0x10,(int)(short)(sVar1 + 1),
               s_USB_68114af8);
  FUN_6809e3e0(auStack_d8);
  FUN_6809e3a0(auStack_d8,*(undefined4 *)(param_1 + 0xc00));
  iStack_e8 = 0x2c;
  uStack_e4 = 0x38;
  iStack_e0 = 0x53;
  uStack_dc = 0x3f;
  FUN_68094240(auStack_d8,0x100000f);
  FUN_68093fd0(auStack_d8,&iStack_e8);
  FUN_68094240(auStack_d8,0x1000000);
  sVar1 = (short)uStack_e4;
  iVar2 = iStack_e8 + iStack_e0;
  FUN_6809db98(auStack_d8,1);
  FUN_6809dad8(auStack_d8,0x1000000,0x100000f);
                    /* "QSPI0" */
  FUN_6809aa60(auStack_d8,(iVar2 - (iVar2 >> 0x1f)) * 0x8000 >> 0x10,(int)(short)(sVar1 + 1),
               s_QSPI0_68114afc);
  FUN_6809e3e0(auStack_d8);
  FUN_6809e3a0(auStack_d8,*(undefined4 *)(param_1 + 0xc00));
  iStack_e8 = 0x56;
  uStack_e4 = 0x38;
  iStack_e0 = 0x7d;
  uStack_dc = 0x3f;
  FUN_68094240(auStack_d8,0x100000f);
  FUN_68093fd0(auStack_d8,&iStack_e8);
  FUN_68094240(auStack_d8,0x1000000);
  sVar1 = (short)uStack_e4;
  iVar2 = iStack_e8 + iStack_e0;
  FUN_6809db98(auStack_d8,1);
  FUN_6809dad8(auStack_d8,0x1000000,0x100000f);
                    /* "DELETE" */
  FUN_6809aa60(auStack_d8,(iVar2 - (iVar2 >> 0x1f)) * 0x8000 >> 0x10,(int)(short)(sVar1 + 1),
               s_DELETE_68114b04);
  FUN_6809e3e0(auStack_d8);
  iVar2 = *(int *)(param_1 + 0x1a6c);
                    /* "A:/IMPORT" */
  thunk_EXT_FUN_0000f8ec(iVar2 + 0x38c,s_A__IMPORT_8023c572,0x100);
  FUN_680b2128(iVar2 + 0x37c,0);
  FUN_680e8fc8(iVar2);
  FUN_68095ad8(iVar2);
  return;
}

