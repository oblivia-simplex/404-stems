// FUN_680bcfd8 @ 0x680bcfd8 (468 bytes)

void FUN_680bcfd8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint local_3c;
  
  iVar1 = FUN_68093ee0();
  if (iVar1 == 0) {
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      FUN_6809dad8(param_2,0,0xffffff);
      FUN_6809a810(param_2,0x59,0x2c,0x7f,0x40);
      FUN_6809db98(param_2,0x1d);
      FUN_6809dad8(param_2,0xffffff,0);
      local_3c = 0x544553;
      local_40 = 0x204d5042;
      FUN_6809dba0(param_2,0x40,0x2e,&local_40);
      local_40 = 0x554c4156;
      local_3c = CONCAT22(local_3c._2_2_,0x45);
      FUN_6809dba0(param_2,0x40,0x37,&local_40);
    }
    else {
      FUN_6809dad8(param_2,0xffffff,0);
      local_4c = 0x2b;
      local_48 = 0x80;
      uStack_44 = 0x40;
      local_50 = 0x40;
      FUN_68094040(param_2,&local_50);
      FUN_6809db98(param_2,0x1d);
      FUN_6809dad8(param_2,0xffffff,0);
      local_3c = CONCAT22(local_3c._2_2_,0x4c);
      local_40 = 0x594e4956;
      FUN_6809dba0(param_2,0x40,0x2e,&local_40);
      FUN_6809a810(param_2,0x59,0x2c,0x7f,0x40);
      FUN_6809dad8(param_2,0,0xffffff);
      uVar2 = prm_get(&DAT_82e009d0,0x77,0xffffffff);
      prm_value_text(&DAT_82e009d0,&local_40,0x77,uVar2,0xffffffff);
      FUN_68094078(param_2,0x7a,0x2e,&local_40);
      FUN_6809dad8(param_2,0xffffff,0);
      local_40 = 0x49524156;
      local_3c = local_3c & 0xffffff00;
      FUN_6809dba0(param_2,0x40,0x37,&local_40);
      FUN_6809dad8(param_2,0,0xffffff);
      iVar1 = prm_get(&DAT_82e009d0,0x77,0xffffffff);
      if (iVar1 == 0) {
        uVar2 = prm_get(&DAT_82e009d0,0xf6,0xffffffff);
        prm_value_text(&DAT_82e009d0,&local_40,0xf6,uVar2,0xffffffff);
      }
      else {
        local_40 = 0x66664f;
      }
      FUN_68094078(param_2,0x7a,0x37,&local_40);
    }
    FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a84));
    if (*(int **)(param_1 + 0x1a8c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1a8c) + 0x60))();
    }
  }
  return;
}

