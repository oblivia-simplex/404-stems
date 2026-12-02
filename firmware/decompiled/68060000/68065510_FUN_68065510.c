// FUN_68065510 @ 0x68065510 (200 bytes)

int FUN_68065510(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined1 auStack_40 [24];
  int iStack_28;
  
  if ((param_1 & 0xffff) >> 8 == 6) {
    iVar1 = FUN_68079ac6(param_1);
    uVar2 = FUN_68079572(iVar1,param_1);
    puVar3 = (uint *)FUN_6807958a(iVar1,uVar2);
    if ((((iVar1 != 0) && (puVar3 != (uint *)0x0)) && (param_2 != 0)) &&
       ((pbVar7 = *(byte **)(param_2 + 8), pbVar7 != (byte *)0x0 &&
        (iVar4 = *(int *)(param_2 + 0xc), iVar4 != 0)))) {
      iVar5 = FUN_6806330e(pbVar7);
      if (iVar5 == 0) {
        iVar4 = 10;
      }
      else {
        FUN_68079670(iVar1,&iStack_28);
        if (iStack_28 == 0) {
          iVar4 = 9;
        }
        else if (((*(uint **)(pbVar7 + 8) == (uint *)0x0) || ((*pbVar7 & 1) == 0)) ||
                ((uVar6 = **(uint **)(pbVar7 + 8), (uVar6 & 1) == 0 || (-1 < (int)(uVar6 << 0x1e))))
                ) {
          iVar4 = 0x26;
        }
        else {
          iVar5 = FUN_6806311c(pbVar7);
          if (iVar5 == 1) {
            iVar4 = 0x31;
          }
          else {
            *(byte **)(iVar1 + 0xaa068) = pbVar7;
            thunk_EXT_FUN_0000f75c(auStack_40,pbVar7 + 0x20,0x18);
            uVar2 = *(undefined4 *)(pbVar7 + 0xc);
            uVar8 = *(undefined4 *)(pbVar7 + 0x10);
            iVar4 = FUN_680621b8(pbVar7,iVar4);
            thunk_EXT_FUN_0000f75c(pbVar7 + 0x20,auStack_40,0x18);
            *(undefined4 *)(pbVar7 + 0xc) = uVar2;
            *(undefined4 *)(pbVar7 + 0x10) = uVar8;
            *(undefined4 *)(iVar1 + 0xaa068) = 0;
            if (iVar4 == 0) goto LAB_680655d2;
          }
        }
        *(int *)(pbVar7 + 0x1c) = iVar4;
      }
LAB_680655d2:
      *puVar3 = param_1;
      return iVar4;
    }
  }
  return 10;
}

