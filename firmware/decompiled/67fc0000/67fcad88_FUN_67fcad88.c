// FUN_67fcad88 @ 0x67fcad88 (32 bytes)

/* WARNING: Removing unreachable block (ram,0x68069388) */
/* WARNING: Removing unreachable block (ram,0x6806938e) */
/* WARNING: Removing unreachable block (ram,0x68069396) */
/* WARNING: Removing unreachable block (ram,0x67fd9f56) */
/* WARNING: Removing unreachable block (ram,0x67fd9f9e) */
/* WARNING: Removing unreachable block (ram,0x67fd9fae) */
/* WARNING: Removing unreachable block (ram,0x67fd9fba) */
/* WARNING: Removing unreachable block (ram,0x67fd9fa8) */
/* WARNING: Removing unreachable block (ram,0x67fd9fc4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcad88(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined1 auStack_10 [8];
  
  switch(*_DAT_80591f60) {
  case 0:
    if (param_1 == 7) {
      if (_DAT_80591f60[0x2c] == 1) {
        iVar1 = FUN_67fcb718();
      }
      else {
        iVar1 = FUN_67fcb640();
      }
      if (iVar1 == 1) {
        *_DAT_80591f60 = 2;
      }
    }
    else if (param_1 == 4) {
      *_DAT_80591f60 = 1;
      FUN_67fcc488();
    }
    break;
  case 1:
    switch(param_1) {
    case 5:
code_r0x67fcaf24:
      func_0x680548b0();
      *_DAT_80591f60 = 0;
      iVar1 = func_0x67fcb558();
      func_0x68053e60();
      if (iVar1 == 1) {
        return;
      }
      if (iVar1 == 0) {
        func_0x68084248(auStack_10);
        func_0x67fcb498(auStack_10);
        iVar1 = FUN_67fcb4b8();
        if (iVar1 == 2) {
          func_0x67fcc670();
        }
      }
      goto code_r0x67fcaff4;
    case 6:
code_r0x67fcafd8:
      func_0x680548b0();
      *_DAT_80591f60 = 0;
      func_0x68053e60();
      func_0x68084248(auStack_10);
      func_0x67fcb498(auStack_10);
code_r0x67fcaff4:
      func_0x67fcba18();
      func_0x67fd7970();
      func_0x67fcc320();
      break;
    case 0x15:
      *_DAT_80591f60 = 3;
      FUN_67fce470();
      iVar1 = FUN_67fcb7f0();
      if (iVar1 == -1) {
        func_0x680548b0();
        uVar2 = 1;
      }
      else {
        func_0x67fcc658();
        FUN_68081ce8(0x80233370);
        func_0x680548b0();
        uVar2 = 4;
      }
      *_DAT_80591f60 = uVar2;
      func_0x68053e60();
      break;
    case 0x16:
      iVar1 = FUN_67fcb610();
      if (iVar1 == -1) goto code_r0x67fcafd8;
      *_DAT_80591f60 = 6;
    }
    break;
  case 2:
    if (param_1 == 6) {
      *_DAT_80591f60 = 0;
      FUN_67fcb4e8();
    }
    else if (param_1 == 4) {
      if (_DAT_80591f60[0x2c] == 0) goto code_r0x67fcae98;
      *_DAT_80591f60 = 6;
    }
    break;
  case 3:
    switch(param_1) {
    case 5:
    case 6:
code_r0x67fcaec8:
      func_0x67fcc5a8();
      func_0x67fd7970();
      func_0x67fcc320();
      *_DAT_80591f60 = 0;
      func_0x67fcc1b8();
      func_0x68084248(auStack_10);
      func_0x67fcb498(auStack_10);
      break;
    case 8:
code_r0x67fcaf5c:
      *_DAT_80591f60 = 4;
      break;
    case 10:
code_r0x67fcaf80:
      *_DAT_80591f60 = 5;
      FUN_67fce4e0();
      break;
    case 0x18:
code_r0x67fcaeb0:
      func_0x680548b0();
      *_DAT_80591f60 = 1;
      func_0x68053e60();
      func_0x67fcc1c0();
      func_0x68069a90();
    }
    break;
  case 4:
    switch(param_1) {
    case 5:
    case 6:
      goto code_r0x67fcaec8;
    case 9:
code_r0x67fcae98:
      *_DAT_80591f60 = 3;
      break;
    case 10:
      goto code_r0x67fcaf80;
    case 0x18:
      goto code_r0x67fcaeb0;
    }
    break;
  case 5:
    if (param_1 - 5U < 2) goto code_r0x67fcaec8;
    if (param_1 == 0xb) goto code_r0x67fcaf5c;
    if (param_1 == 0x18) goto code_r0x67fcaeb0;
    break;
  case 6:
    if (param_1 == 5) goto code_r0x67fcaf24;
    if (param_1 == 6) {
      func_0x680548b0();
      *_DAT_80591f60 = 1;
      func_0x68053e60();
      func_0x68084248(auStack_10);
      func_0x67fcb498(auStack_10);
      func_0x67fcba18();
      func_0x67fd7970();
      func_0x67fcc320();
      iVar1 = FUN_680861a0();
      if (iVar1 == 1) {
        func_0x67fcba08();
        FUN_67fcc1c8();
      }
    }
    else if (param_1 == 0x17) {
      func_0x680548b0();
      *_DAT_80591f60 = 1;
      func_0x68053e60();
      iVar1 = FUN_680861a0();
      if (iVar1 == 1) {
        func_0x67fcba08();
        FUN_67fcc290();
        func_0x68069a90();
      }
    }
    break;
  default:
    goto LAB_67fcb034;
  }
  FUN_68069380(0);
LAB_67fcb034:
  return;
}

