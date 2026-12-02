// FUN_68010950 @ 0x68010950 (172 bytes)

undefined4 * FUN_68010950(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x1aec);
  *puVar1 = 0x8021f280;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  puVar1[5] = param_2;
  puVar3 = puVar1 + 6;
  puVar1[1] = 0;
  puVar1[2] = 0;
  FUN_68093d58(puVar3);
  *(undefined1 *)(puVar1 + 0x690) = 0;
  *(undefined1 *)(puVar1 + 0x694) = 0;
  puVar1[6] = 0x80223898;
  *puVar1 = 0x80223874;
                    /* "G:/xpage/work1/pages/circus_man.bmp" */
  puVar1[0x685] = 0x8022cdf4;
  puVar1[0x691] = 0;
  puVar1[0x692] = 0;
  uVar2 = FUN_68093328(puVar3,s_G__xpage_work1_pages_circus_man__80241291);
  puVar1[0x686] = uVar2;
                    /* "G:/xpage/work1/pages/circus_man_2.bmp" */
  uVar2 = FUN_68093328(puVar3,s_G__xpage_work1_pages_circus_man__68010a00);
  puVar1[0x687] = uVar2;
                    /* "G:/xpage/work1/pages/circus_man_3.bmp" */
  uVar2 = FUN_68093328(puVar3,s_G__xpage_work1_pages_circus_man__68010a28);
  puVar1[0x688] = uVar2;
                    /* "G:/xpage/work1/pages/circus_man_4.bmp" */
  uVar2 = FUN_68093328(puVar3,s_G__xpage_work1_pages_circus_man__68010a50);
  puVar1[0x689] = uVar2;
  return puVar1;
}

