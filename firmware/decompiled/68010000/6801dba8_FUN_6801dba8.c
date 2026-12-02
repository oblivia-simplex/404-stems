// FUN_6801dba8 @ 0x6801dba8 (96 bytes)

undefined4 * FUN_6801dba8(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x4d4);
  FUN_68088520(puVar1,param_2);
  puVar1[0x133] = 0;
  *puVar1 = 0x8022b278;
  puVar1[0x134] = 0;
  puVar1[0x132] = 0x8021e1bc;
                    /* "G:/XPAGE/WORK1/icon/ARROW_SL" */
  uVar2 = FUN_680881e0(s_G__XPAGE_WORK1_icon_ARROW_SL_6801dc0c);
  puVar1[0x133] = uVar2;
                    /* "G:/XPAGE/WORK1/icon/ARROW_SR" */
  uVar2 = FUN_680881e0(s_G__XPAGE_WORK1_icon_ARROW_SR_6801dc2c);
  puVar1[0x134] = uVar2;
  *(undefined1 *)(puVar1 + 0x131) = 0;
  return puVar1;
}

