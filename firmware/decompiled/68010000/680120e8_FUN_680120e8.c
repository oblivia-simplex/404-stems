// FUN_680120e8 @ 0x680120e8 (110 bytes)

bool FUN_680120e8(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  undefined2 local_20;
  undefined1 local_1e [2];
  bool local_1c;
  undefined1 local_1b;
  
  bVar2 = false;
  if ((-1 < param_1) && (param_2 != 0)) {
    iVar1 = FUN_680845a8(&DAT_80591800,param_1);
    if (iVar1 == 0) {
      bVar2 = false;
      local_20 = CONCAT11(0xe,(char)param_1);
      _local_1e = CONCAT21(0xff7f,local_1e[0]);
      local_1b = 0;
    }
    else {
      iVar1 = FUN_68095328(&DAT_80591800,0xe,param_1);
      local_20 = 0xea9;
      bVar2 = iVar1 == 0;
      _local_1e = CONCAT12(bVar2,(short)param_1);
    }
    FUN_680849d0(&local_20);
  }
  return bVar2;
}

