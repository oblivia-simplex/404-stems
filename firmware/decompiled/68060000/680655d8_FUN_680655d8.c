// FUN_680655d8 @ 0x680655d8 (202 bytes)

int FUN_680655d8(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iStack_28;
  int iStack_24;
  
  if ((param_1 & 0xffff) >> 8 == 6) {
    iStack_28 = param_3;
    iStack_24 = param_4;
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
        FUN_68079670(iVar1,&iStack_28);
        if (iStack_28 == 0) {
          iVar4 = 9;
        }
        else {
          FUN_680796b0(iVar1,&iStack_24);
          if (iStack_24 == 0) {
            if (((*(uint **)(pbVar6 + 8) == (uint *)0x0) || ((*pbVar6 & 1) == 0)) ||
               ((uVar5 = **(uint **)(pbVar6 + 8), (uVar5 & 1) == 0 || (-1 < (int)(uVar5 << 0x1e)))))
            {
              iVar4 = 0x26;
            }
            else {
              iVar4 = FUN_6806311c(pbVar6);
              if (iVar4 == 1) {
                iVar4 = 0x31;
              }
              else {
                *(byte **)(iVar1 + 0xaa068) = pbVar6;
                iVar4 = FUN_68062e3c(iVar1,pbVar6,*(undefined4 *)(param_2 + 0x10),
                                     *(undefined4 *)(param_2 + 0x14));
                *(undefined4 *)(iVar1 + 0xaa068) = 0;
              }
            }
          }
          else {
            iVar4 = 0xb;
          }
        }
        if ((int)((uint)*(ushort *)(iVar1 + 0xaa088) << 0x11) < 0) {
          iVar4 = 0x11;
        }
        else if (iVar4 == 0) goto LAB_6806569c;
        *(int *)(pbVar6 + 0x1c) = iVar4;
      }
LAB_6806569c:
      *puVar3 = param_1;
      return iVar4;
    }
  }
  return 10;
}

