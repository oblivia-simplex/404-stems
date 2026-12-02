// FUN_68062d5a @ 0x68062d5a (226 bytes)

int FUN_68062d5a(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined1 auStack_498 [520];
  uint local_290;
  
  iVar1 = FUN_6807531e(auStack_498,param_1,param_2);
  if (iVar1 == 0) {
    iVar2 = FUN_6806e1b0(auStack_498,0);
    if (iVar2 == 0) {
      if ((int)(local_290 << 0x1b) < 0) {
        iVar1 = 1;
      }
      else if ((local_290 & 1) == 0) {
        uVar3 = FUN_680612e6(param_1,auStack_498);
        if (uVar3 == 0) {
          iVar1 = 0x15;
        }
        else {
          puVar4 = (uint *)FUN_68065a3c(param_1);
          if (puVar4 == (uint *)0x0) {
            FUN_68065a1c(uVar3);
            iVar1 = 0x16;
          }
          else {
            puVar4[2] = uVar3;
            FUN_680659f4(puVar4,1);
            *(uint **)(param_1 + 0xaa068) = puVar4;
            *(int *)(param_1 + 0xaa030) = *(int *)(param_1 + 0xaa030) + 1;
            FUN_6807e260(puVar4[2] + 8,puVar4 + 3);
            uVar3 = *(uint *)(puVar4[2] + 0x268);
            uVar5 = *(uint *)(puVar4[2] + 0x26c);
            if (param_4 < uVar5 || uVar5 - param_4 < (uint)(param_3 <= uVar3)) {
              if (param_4 <= uVar5 && (uint)(uVar3 <= param_3) <= param_4 - uVar5) {
                iVar1 = FUN_680617ba(param_1,puVar4,param_3,param_4,1);
              }
            }
            else {
              iVar1 = FUN_68061674(param_1,puVar4,param_3,param_4,1);
            }
            FUN_68065a1c(puVar4[2]);
            *puVar4 = *puVar4 & 0xfffffffe;
            *(undefined4 *)(param_1 + 0xaa068) = 0;
            *(int *)(param_1 + 0xaa030) = *(int *)(param_1 + 0xaa030) + -1;
          }
        }
      }
      else {
        iVar1 = 0xb;
      }
    }
    else {
      iVar1 = 0x31;
    }
  }
  return iVar1;
}

