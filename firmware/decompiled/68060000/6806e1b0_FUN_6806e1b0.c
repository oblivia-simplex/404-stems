// FUN_6806e1b0 @ 0x6806e1b0 (198 bytes)

int FUN_6806e1b0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_28;
  undefined4 *local_24;
  
  uVar3 = 0;
  local_24 = (undefined4 *)0x0;
  iVar4 = *(int *)(param_1 + 0x22c);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (0 < *(int *)(iVar4 + 0xaa038)) {
    iVar2 = *(int *)(iVar4 + 0xaa03c);
    if (iVar2 == 0) {
      local_28 = 0;
      do {
        iVar2 = iVar4 + uVar3 * 0x4e0;
        if ((((~*(byte *)(iVar2 + 0xa5070) & 3) == 0) && (*(int *)(iVar2 + 0xa5544) != 0)) &&
           ((int)((uint)*(byte *)(iVar2 + 0xa5540) << 0x1e) < 0)) {
          if (*(int *)(iVar2 + 0xa5548) == *(int *)(iVar4 + 0xaa070)) {
            if (param_2 != (undefined4 *)0x0) {
              FUN_6807621c(iVar2 + 0xa50c8,param_1,&local_24);
              puVar1 = local_24;
              goto joined_r0x6806e264;
            }
          }
          else if ((local_28 == 0) &&
                  (FUN_6807621c(iVar2 + 0xa50c8,param_1,&local_28), puVar1 = param_2, local_28 != 0)
                  ) {
joined_r0x6806e264:
            if (puVar1 != (undefined4 *)0x0) {
              *param_2 = (byte *)(iVar2 + 0xa5070);
            }
          }
        }
        uVar3 = uVar3 + 1;
        if (0xf < uVar3) {
          return local_28;
        }
      } while( true );
    }
    if (*(int *)(iVar2 + 0x4d4) == 0) {
      return 1;
    }
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x4d0) << 0x1e)) {
      return 1;
    }
    if (*(int *)(iVar2 + 0x4d8) != *(int *)(iVar4 + 0xaa070)) {
      return 1;
    }
  }
  return 0;
}

