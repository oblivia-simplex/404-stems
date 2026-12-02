// FUN_67fab44a @ 0x67fab44a (338 bytes)

void FUN_67fab44a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  
  iVar1 = FUN_67fab3fe(param_1,*(undefined4 *)(param_2 + 8),auStack_24);
  if (-1 < iVar1) {
    *(undefined1 *)(param_1 + 0x89) = auStack_24[0];
    *(int *)(param_1 + 0x78) = param_2;
    if ((int)((uint)*(byte *)(param_2 + 0xc) << 0x1b) < 0) {
      iVar1 = -0x42;
    }
    else {
      iVar1 = FUN_67fa7676(*(undefined4 *)(param_1 + 0x68),1,0xffffffff);
      iVar3 = param_1 + 0x6c;
      if (iVar1 < 0) {
                    /* "sdd" */
        FUN_67fb277e(1,s_sdd_67faac9c,0,1,6,iVar1,1,0x78d,&DAT_67faac98,iVar3);
      }
      else {
        if ((int)((uint)*(byte *)(param_2 + 0xc) << 0x1c) >> 0x1c == 2) {
          iVar1 = FUN_67fac48a(param_1,param_2);
        }
        else {
          iVar1 = FUN_67fac3a2();
        }
        if (-1 < iVar1) {
          iVar2 = func_0x67fa7578(*(undefined4 *)(param_1 + 0x68),1);
          if (iVar2 < 0) {
                    /* "sdd" */
            FUN_67fb277e(1,s_sdd_67faac9c,0,1,6,iVar2,1,0x7c3,&DAT_67faac98,iVar3);
            iVar1 = iVar2;
          }
          goto LAB_67fab534;
        }
      }
      if (*(char *)(param_1 + 0x8a) == '\x01') {
        auStack_30[0] = 0xf1;
        uStack_2c = *(undefined4 *)(param_1 + 0x5c);
        uStack_28 = 0;
        iVar2 = FUN_67fa6b3e(*(undefined4 *)(param_1 + 0x54),auStack_30,0xc,2000);
        if (iVar2 < 0) {
                    /* "sdd" */
          FUN_67fb277e(1,s_sdd_67faac9c,0,1,6,iVar2,1,0x7b3,&DAT_67faac98,iVar3);
        }
        else {
          *(undefined1 *)(param_1 + 0x8a) = 0;
        }
      }
      func_0x67fa7578(*(undefined4 *)(param_1 + 0x68),1);
    }
  }
LAB_67fab534:
  *(undefined4 *)(param_1 + 0x78) = 0;
  iVar3 = param_1 + (uint)*(byte *)(param_1 + 0x89) * 0x20;
  *(uint *)(iVar3 + 0x344) = *(uint *)(iVar3 + 0x344) & 0xfffffffe;
  if (iVar1 < 0) {
    *(undefined4 *)(param_2 + 0x1c) = 0;
    *(int *)(param_2 + 0x20) = iVar1;
  }
  else {
    *(int *)(param_2 + 0x1c) = iVar1;
    *(undefined4 *)(param_2 + 0x20) = 0;
  }
  FUN_67fb0a44(param_2,*(undefined4 *)(param_1 + 0x58));
  return;
}

