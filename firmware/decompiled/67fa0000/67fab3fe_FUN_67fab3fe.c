// FUN_67fab3fe @ 0x67fab3fe (76 bytes)

undefined4 FUN_67fab3fe(int param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  if ((param_2 < iVar1) || ((int)((uint)*(byte *)(param_1 + 0x9b) + iVar1) < param_2)) {
    uVar2 = 0xffffffef;
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67faac9c,0,2,1,0xffffffef,1,0x625,&DAT_67faac98,param_1 + 0x6c);
  }
  else {
    *param_3 = (char)param_2 - (char)iVar1;
    uVar2 = 0;
  }
  return uVar2;
}

