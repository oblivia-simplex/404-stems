// FUN_68065292 @ 0x68065292 (170 bytes)

int FUN_68065292(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int local_20;
  
  if ((param_1 & 0xffff) >> 8 == 6) {
    local_20 = param_4;
    iVar1 = FUN_68079ac6(param_1);
    uVar2 = FUN_68079572(iVar1,param_1);
    puVar3 = (uint *)FUN_6807958a(iVar1,uVar2);
    if ((((iVar1 != 0) && (puVar3 != (uint *)0x0)) && (param_2 != 0)) &&
       (pbVar6 = *(byte **)(param_2 + 8), pbVar6 != (byte *)0x0)) {
      iVar4 = FUN_6806330e(pbVar6);
      if (iVar4 == 0) {
        iVar4 = 10;
      }
      else {
        *(uint *)(iVar1 + 0xaa088) = *(uint *)(iVar1 + 0xaa088) & 0xffffbfff;
        FUN_68079670(iVar1,&local_20);
        if (local_20 == 0) {
          iVar4 = 9;
        }
        else if (((*(uint **)(pbVar6 + 8) == (uint *)0x0) || ((*pbVar6 & 1) == 0)) ||
                ((uVar5 = **(uint **)(pbVar6 + 8), (uVar5 & 1) == 0 || (-1 < (int)(uVar5 << 0x1e))))
                ) {
          iVar4 = 0x26;
        }
        else {
          *(byte **)(iVar1 + 0xaa068) = pbVar6;
          iVar4 = FUN_68061d0c(iVar1,pbVar6,0);
          *(undefined4 *)(iVar1 + 0xaa068) = 0;
        }
        if ((int)((uint)*(ushort *)(iVar1 + 0xaa088) << 0x11) < 0) {
          iVar4 = 0x11;
        }
        else if (iVar4 == 0) goto LAB_68065336;
        *(int *)(pbVar6 + 0x1c) = iVar4;
      }
LAB_68065336:
      *puVar3 = param_1;
      return iVar4;
    }
  }
  return 10;
}

