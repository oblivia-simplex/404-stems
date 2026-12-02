// FUN_681198d8 @ 0x681198d8 (42 bytes)

/* WARNING: Removing unreachable block (ram,0x680a6814) */
/* WARNING: Removing unreachable block (ram,0x680a4afa) */
/* WARNING: Removing unreachable block (ram,0x680a4b0a) */
/* WARNING: Removing unreachable block (ram,0x680a4a94) */
/* WARNING: Removing unreachable block (ram,0x680a4b7c) */
/* WARNING: Removing unreachable block (ram,0x680a4878) */
/* WARNING: Removing unreachable block (ram,0x680a4880) */
/* WARNING: Removing unreachable block (ram,0x680a4b10) */
/* WARNING: Removing unreachable block (ram,0x680a4b68) */
/* WARNING: Removing unreachable block (ram,0x680a4b16) */
/* WARNING: Removing unreachable block (ram,0x680a4b1e) */
/* WARNING: Removing unreachable block (ram,0x680a4b40) */
/* WARNING: Removing unreachable block (ram,0x680a4b46) */
/* WARNING: Removing unreachable block (ram,0x680a4b4a) */
/* WARNING: Removing unreachable block (ram,0x680a4b4c) */
/* WARNING: Removing unreachable block (ram,0x680a4b56) */
/* WARNING: Removing unreachable block (ram,0x680a4b5a) */
/* WARNING: Removing unreachable block (ram,0x680a4b5e) */
/* WARNING: Removing unreachable block (ram,0x680a4b60) */
/* WARNING: Removing unreachable block (ram,0x680a4888) */
/* WARNING: Removing unreachable block (ram,0x680a4aa0) */
/* WARNING: Removing unreachable block (ram,0x680a4aa6) */
/* WARNING: Removing unreachable block (ram,0x680a4aca) */
/* WARNING: Removing unreachable block (ram,0x680a4ada) */
/* WARNING: Removing unreachable block (ram,0x680a4ae6) */
/* WARNING: Removing unreachable block (ram,0x680a4ad4) */
/* WARNING: Removing unreachable block (ram,0x680a4af0) */
/* WARNING: Removing unreachable block (ram,0x680a47f6) */
/* WARNING: Removing unreachable block (ram,0x680a48ac) */
/* WARNING: Removing unreachable block (ram,0x680a48ec) */
/* WARNING: Removing unreachable block (ram,0x680a48fa) */
/* WARNING: Removing unreachable block (ram,0x680a4906) */
/* WARNING: Removing unreachable block (ram,0x680a48f4) */
/* WARNING: Removing unreachable block (ram,0x680a4910) */
/* WARNING: Removing unreachable block (ram,0x680a491a) */
/* WARNING: Removing unreachable block (ram,0x680a492a) */
/* WARNING: Removing unreachable block (ram,0x680a47fc) */
/* WARNING: Removing unreachable block (ram,0x680a482c) */
/* WARNING: Removing unreachable block (ram,0x680a483a) */
/* WARNING: Removing unreachable block (ram,0x680a4846) */
/* WARNING: Removing unreachable block (ram,0x680a4834) */
/* WARNING: Removing unreachable block (ram,0x680a488c) */
/* WARNING: Removing unreachable block (ram,0x680a4896) */
/* WARNING: Removing unreachable block (ram,0x680a48a6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681198d8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined4 uStack_44;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  
  func_0x6809adc8(0x80249734,0x1a);
  iVar1 = (**(code **)(_DAT_82e009d0 + 0x38))(&DAT_82e009d0,0x84,0);
  if (iVar1 != 0) {
    return;
  }
  (**(code **)(_DAT_82e009d0 + 0x1c))(&DAT_82e009d0,0x84,auStack_34,auStack_38,0xffffffff);
  if (_DAT_805923fc != param_2) {
    iVar1 = FUN_6809ef98(0x82e01144,0x84,0);
    if (iVar1 == 0) {
      FUN_68099628(&DAT_80591adc,0xe3,param_2,0);
      FUN_680a29c8(0x833b8504);
    }
    FUN_6809e540(&DAT_80591800);
    thunk_EXT_FUN_0000e668(s_Set_Current_project__ld_680a5adc,param_2);
    _DAT_805923fc = param_2;
    prm_set(&DAT_82e009d0,1,0,0xffffffff);
    prm_set(&DAT_82e009d0,0,0,0xffffffff);
    FUN_680a6c90(&DAT_82dffc88,0x7a,0,0);
    FUN_67fdc340();
    FUN_67fdc358();
    FUN_67fdc318();
  }
  uStack_48 = 2;
  uStack_46 = (**(code **)(_DAT_82e009d0 + 100))(&DAT_82e009d0);
  uStack_44 = 0x84;
  iVar1 = FUN_680a6c30(0x82e009d4);
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)FUN_680a6bf8(0x82e009d4,(int)(short)iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,&uStack_48);
      }
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
  }
  FUN_6809ee60();
  return;
}

