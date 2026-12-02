// FUN_6808a6c0 @ 0x6808a6c0 (234 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_6808a6c0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char local_117 [255];
  
  cVar1 = *param_1;
  uVar5 = 0;
  if (cVar1 == '/') {
    cVar1 = '/';
  }
  else {
    do {
      uVar4 = uVar5;
      local_117[uVar4] = cVar1;
      if (param_1[uVar4 + 1] == '/') {
        uVar5 = uVar4 + 1;
        param_1 = param_1 + uVar4 + 1;
        if (0xfd < uVar4) {
          return -1;
        }
        cVar1 = '/';
        goto LAB_6808a74c;
      }
      local_117[uVar4 + 1] = param_1[uVar4 + 1];
      if (param_1[uVar4 + 2] == '/') {
        uVar5 = uVar4 + 2;
        param_1 = param_1 + uVar4 + 2;
        if (0xfd < uVar4 + 1) {
          return -1;
        }
        cVar1 = '/';
        goto LAB_6808a74c;
      }
      local_117[uVar4 + 2] = param_1[uVar4 + 2];
      cVar1 = param_1[uVar4 + 3];
      if ((0xfb < uVar4) || (cVar1 == '/')) {
        uVar3 = uVar4 + 2;
        uVar5 = uVar4 + 3;
        goto joined_r0x6808a740;
      }
      local_117[uVar4 + 3] = cVar1;
      cVar1 = param_1[uVar4 + 4];
      uVar5 = uVar4 + 4;
    } while ((uVar4 + 3 < 0xfe) && (cVar1 != '/'));
    uVar3 = uVar4 + 3;
joined_r0x6808a740:
    param_1 = param_1 + uVar5;
    if (0xfd < uVar3) {
      return -1;
    }
  }
LAB_6808a74c:
  uVar4 = (uint)(uVar5 != 0xfe);
  local_117[uVar5] = cVar1;
  if (uVar5 != 0xfe) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      if (cVar1 == '/') {
        local_117[uVar5 + 1] = '\0';
        iVar2 = FUN_6809a84c(local_117);
        if (iVar2 == 0) {
          iVar2 = FUN_67fd75c0(local_117);
          if (iVar2 < 0) {
            return -1;
          }
        }
        else {
          FUN_6809a83c();
        }
      }
      uVar4 = (uint)(uVar5 < 0xfd);
      local_117[uVar5 + 1] = *param_1;
      if (0xfc < uVar5) break;
      param_1 = param_1 + 1;
      uVar5 = uVar5 + 1;
      cVar1 = *param_1;
    }
  }
  return uVar4 - 1;
}

