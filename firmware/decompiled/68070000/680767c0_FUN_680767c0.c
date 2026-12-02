// FUN_680767c0 @ 0x680767c0 (200 bytes)

undefined4 FUN_680767c0(int param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_18;
  
  uVar2 = 0;
  if (((param_1 == 0) || (param_2 == (undefined2 *)0x0)) ||
     ((*(byte *)(param_1 + 0xaa088) & 1) == 0)) {
    uVar2 = 10;
  }
  else {
    *param_2 = 0x5c;
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 300) = 0;
    param_2[0x12d] = 0;
    *(undefined4 *)(param_2 + 0x104) = 0x10;
    param_2[0x10e] = 0;
    param_2[0x10d] = 0;
    *(undefined1 *)(param_2 + 0x10c) = 0;
    *(undefined1 *)(param_2 + 0x10f) = 0;
    param_2[0x111] = 0;
    param_2[0x110] = 0;
    *(undefined1 *)(param_2 + 0x112) = 0;
    param_2[0x114] = 0;
    param_2[0x113] = 0;
    *(undefined1 *)((int)param_2 + 0x225) = 0;
    *(undefined1 *)(param_2 + 0x115) = 0;
    *(undefined4 *)(param_2 + 0x108) = 0;
    *(undefined4 *)(param_2 + 0x10a) = 0;
    *(int *)(param_2 + 0x116) = param_1;
    *(undefined4 *)(param_2 + 0x118) = 3;
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_2 + 0x11e) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x11a) = uVar1;
    param_2[0x120] = 0;
    *(undefined4 *)(param_2 + 0x11c) = 0;
    param_2[0x12e] = 0;
    *(undefined1 *)((int)param_2 + 0x259) = 0;
    *(undefined1 *)(param_2 + 0x121) = 1;
    *(undefined4 *)(param_2 + 0x130) = 0;
    *(undefined4 *)(param_2 + 0x132) = 0;
    local_18 = (uint)CONCAT11(0x3a,*(undefined1 *)(param_1 + 0xaa08c));
    FUN_6806acea(param_2 + 0x138,&local_18);
    *(undefined4 *)(param_2 + 0x122) = 0xffffffff;
  }
  return uVar2;
}

