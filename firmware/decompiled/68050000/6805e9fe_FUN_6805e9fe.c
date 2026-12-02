// FUN_6805e9fe @ 0x6805e9fe (146 bytes)

undefined8 FUN_6805e9fe(undefined4 param_1,ushort *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int local_20;
  
  puVar3 = param_2;
  if (((param_2 != (ushort *)0x0) && ((int)((uint)(byte)*param_2 << 0x1e) < 0)) &&
     (*(int *)(param_2 + 0xc) != -1)) {
    uVar8 = *(undefined4 *)(param_2 + 6);
    local_20 = param_4;
    uVar1 = FUN_6805dd30(param_1);
    iVar7 = ((uint)(*(int *)(param_2 + 6) - *(int *)(param_2 + 2)) >> (uVar1 & 0xff)) +
            *(int *)(param_2 + 0xc);
    uVar1 = FUN_6805dd30(param_1);
    uVar5 = *(uint *)(param_2 + 8);
    uVar2 = FUN_6805dd30(param_1);
    iVar6 = ((uVar5 >> (uVar1 & 0xff)) - (*(uint *)(param_2 + 6) >> (uVar2 & 0xff))) + 1;
    puVar3 = (ushort *)FUN_6805dce2(param_1);
    iVar4 = FUN_6805e406(param_1,uVar8,iVar7,iVar6,puVar3,&local_20);
    if (iVar4 != 0) goto LAB_6805ea64;
    if (local_20 != iVar6) {
      iVar4 = 0xb;
      goto LAB_6805ea64;
    }
    if (((int)((uint)(byte)*param_2 << 0x1d) < 0) &&
       (iVar4 = FUN_6805451c(param_1,uVar8,iVar7,iVar6), iVar4 != 0)) goto LAB_6805ea64;
    param_2[6] = 0;
    param_2[7] = 0;
    *param_2 = *param_2 & 0xfffd;
    param_2[8] = 0;
    param_2[9] = 0;
  }
  iVar4 = 0;
LAB_6805ea64:
  return CONCAT44(puVar3,iVar4);
}

