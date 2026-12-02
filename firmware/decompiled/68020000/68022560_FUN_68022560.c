// FUN_68022560 @ 0x68022560 (384 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68022560(void)

{
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50;
  uint local_4c;
  uint local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  
  _DAT_400fc01c = _DAT_400fc01c & 0xffffffc0 | 0x40;
  FUN_67ffb2b0(auStack_38);
  FUN_67ffb2c8(0x400c4000,auStack_38);
  _DAT_400c4044 = _DAT_400c4044 | 0x2000;
  local_4c = 0x10;
  local_48 = local_48 & 0xffffff00;
  FUN_67ffb398(0x400c4000,0,&local_4c);
  FUN_67ffb398(0x400c4000,1,&local_4c);
  FUN_67ffb398(0x400c4000,2,&local_4c);
  FUN_67ffb398(0x400c4000,3,&local_4c);
  FUN_67ffaf30(0x400c4000);
  FUN_68006418();
  FUN_68009558(0x403bc000);
  FUN_68009570(0x403bc000,0x138,0x167);
  _DAT_40084100 = FUN_67ffbbe0(5);
  _DAT_40084100 = _DAT_40084100 / 2000;
  FUN_67ffb048(auStack_38);
  local_28 = 1;
  FUN_67ffb190(0x403b0000,auStack_38);
  local_4c = local_4c & 0xffff0000;
  local_48 = 3;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  FUN_67ffb268(0x403b0000,0,&local_4c);
  local_5c[0] = 1;
  local_58 = 1;
  local_54 = 4;
  local_50 = 0;
  FUN_67ffb1e8(0x403b0000,0,0,local_5c);
  local_58 = 2;
  local_54 = 5;
  local_50 = 0;
  FUN_67ffb1e8(0x403b0000,0,1,local_5c);
  local_54 = 6;
  local_58 = 4;
  local_50 = 0;
  FUN_67ffb1e8(0x403b0000,0,2,local_5c);
  local_58 = 8;
  local_54 = 3;
  local_50 = 1;
  FUN_67ffb1e8(0x403b0000,0,3,local_5c);
  FUN_68087028(0x76,8,0x800355a9);
  _DAT_e000e10c = 0x400000;
  _DAT_40084108 = _DAT_40084108 | 1;
  return;
}

