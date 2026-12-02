// FUN_67faa554 @ 0x67faa554 (186 bytes)

undefined4 FUN_67faa554(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if ((int)((uint)*(byte *)(param_1 + 0x98) << 0x1e) < 0) {
    uVar2 = *(uint *)(param_2 + 0x14);
    uVar1 = 0xffffffef;
    if (uVar2 < 0x400000) {
      if ((*(int *)(param_2 + 0x18) == 0) && (0 < (int)uVar2)) {
        uVar8 = 0x979;
      }
      else {
        iVar4 = param_1 + (uint)*(byte *)(param_1 + 0x89) * 0x20;
        iVar3 = *(int *)(iVar4 + 0x32c);
        uVar5 = iVar3 + *(int *)(param_2 + 0x10);
        if ((uVar5 + uVar2 <= *(int *)(iVar4 + 0x330) + 1U) &&
           ((uVar5 <= *(uint *)(param_1 + 0x330) &&
            (*(int *)(param_2 + 0x10) + uVar2 <= (*(uint *)(param_1 + 0x330) - iVar3) + 1)))) {
          return 0;
        }
        uVar8 = 0x984;
      }
    }
    else {
      uVar8 = 0x972;
    }
                    /* "sdd" */
    uVar6 = 1;
    uVar7 = 0xffffffef;
  }
  else {
    uVar1 = 0xffffffc6;
    uVar8 = 0x96b;
                    /* "sdd" */
    uVar6 = 5;
    uVar7 = 0xffffffc6;
  }
  FUN_67fb277e(1,s_sdd_67fa9674,0,2,uVar6,uVar7,1,uVar8,&DAT_67fa9670,param_1 + 0x6c);
  return uVar1;
}

