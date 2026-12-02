// FUN_680f35c8 @ 0x680f35c8 (78 bytes)

bool FUN_680f35c8(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = DAT_82e0e755;
  if ((param_2 == 0x7a) && (iVar2 = FUN_6809ef98(0x82e01144,0x36,0), cVar1 == '\x01' && iVar2 == 1))
  {
    post_cmd(0x17,0,0);
    return true;
  }
  return param_2 == 0x7a;
}

