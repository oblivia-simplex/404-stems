// FUN_680c5de0 @ 0x680c5de0 (262 bytes)

undefined4 FUN_680c5de0(char *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  lVar7 = FUN_680a4738(param_2,param_2,0xc,0,0);
  if (lVar7 == 0xc) {
                    /* "fmt " */
    do {
      iVar2 = FUN_680a4708(param_2,param_1,0x18);
      if (iVar2 != 0x18) {
        return 0;
      }
      iVar2 = FUN_68058e28(param_1 + 4);
      iVar3 = thunk_EXT_FUN_0000f5a0(s_fmt_80217691,param_1,4);
      if (iVar3 == 0) {
        iVar2 = FUN_680582b0(param_1 + 8);
        if (iVar2 != 1) {
          return 0;
        }
        uVar1 = FUN_680582b0(param_1 + 10);
        *(undefined2 *)(param_1 + 0x20) = uVar1;
        uVar5 = FUN_68058e28(param_1 + 0xc);
        *(undefined4 *)(param_1 + 0x24) = uVar5;
        uVar1 = FUN_680582b0(param_1 + 0x14);
        *(undefined2 *)(param_1 + 0x28) = uVar1;
        uVar1 = FUN_680582b0(param_1 + 0x16);
        *(undefined2 *)(param_1 + 0x2a) = uVar1;
        return 1;
      }
      piVar4 = (int *)thunk_EXT_FUN_0000e424();
      iVar3 = *piVar4;
      if ((*(byte *)(iVar3 + *param_1) & 0x3e) == 0) {
        return 0;
      }
      if ((*(byte *)(iVar3 + param_1[1]) & 0x3e) == 0) {
        return 0;
      }
      if ((*(byte *)(iVar3 + param_1[2]) & 0x3e) == 0) {
        return 0;
      }
      if ((*(byte *)(iVar3 + param_1[3]) & 0x3e) == 0) {
        return 0;
      }
      uVar6 = iVar2 + 1U & 0xfffffffe;
      FUN_680a4738(param_2,(int)param_1[3],0xfffffff0,0xffffffff,1);
      uVar8 = FUN_680a4738(param_2,extraout_r1,uVar6,0,1);
    } while ((uint)uVar8 == uVar6 && (int)((ulonglong)uVar8 >> 0x20) == 0);
  }
  return 0;
}

