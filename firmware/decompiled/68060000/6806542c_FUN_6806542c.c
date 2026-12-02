// FUN_6806542c @ 0x6806542c (228 bytes)

undefined8 FUN_6806542c(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  byte *pbVar6;
  undefined8 uVar7;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
  iStack_28 = param_2;
  if ((param_1 & 0xffff) >> 8 == 6) {
    iStack_24 = param_3;
    iStack_20 = param_4;
    iVar2 = FUN_68079ac6(param_1);
    uVar3 = FUN_68079572(iVar2,param_1);
    puVar4 = (uint *)FUN_6807958a(iVar2,uVar3);
    if ((((iVar2 != 0) && (puVar4 != (uint *)0x0)) && (param_2 != 0)) &&
       (pbVar6 = *(byte **)(param_2 + 0x10), pbVar6 != (byte *)0x0)) {
      *(undefined4 *)(param_2 + 8) = 0;
      *(undefined4 *)(param_2 + 0xc) = 0;
      iVar1 = FUN_6806330e(pbVar6);
      if (iVar1 == 0) {
        iVar1 = 10;
      }
      else {
        *(uint *)(iVar2 + 0xaa088) = *(uint *)(iVar2 + 0xaa088) & 0xffffbfff;
        FUN_68079670(iVar2,&iStack_24);
        if (iStack_24 == 0) {
          iVar1 = 9;
        }
        else {
          FUN_680796b0(iVar2,&iStack_20);
          if (iStack_20 == 0) {
            if (((*(uint **)(pbVar6 + 8) == (uint *)0x0) || ((*pbVar6 & 1) == 0)) ||
               ((uVar5 = **(uint **)(pbVar6 + 8), (uVar5 & 1) == 0 || (-1 < (int)(uVar5 << 0x1e)))))
            {
              iVar1 = 0x26;
            }
            else if (*(int *)(param_2 + 0x18) == 0 && *(int *)(param_2 + 0x1c) == 0) {
              iVar1 = 10;
            }
            else {
              uVar7 = FUN_6806311c(pbVar6);
              if ((int)uVar7 == 1) {
                iVar1 = 0x31;
              }
              else {
                *(byte **)(iVar2 + 0xaa068) = pbVar6;
                iStack_28 = param_2 + 8;
                iVar1 = FUN_680620ce(pbVar6,(int)((ulonglong)uVar7 >> 0x20),
                                     *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c)
                                    );
                *(undefined4 *)(iVar2 + 0xaa068) = 0;
              }
            }
          }
          else {
            iVar1 = 0xb;
          }
        }
        if ((int)((uint)*(ushort *)(iVar2 + 0xaa088) << 0x11) < 0) {
          iVar1 = 0x11;
        }
        else if (iVar1 == 0) goto LAB_6806550a;
        *(int *)(pbVar6 + 0x1c) = iVar1;
      }
LAB_6806550a:
      *puVar4 = param_1;
      goto LAB_6806543e;
    }
  }
  iVar1 = 10;
LAB_6806543e:
  return CONCAT44(iStack_28,iVar1);
}

