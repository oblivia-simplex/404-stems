// FUN_680526c0 @ 0x680526c0 (188 bytes)

undefined4
FUN_680526c0(undefined4 param_1,undefined4 param_2,short param_3,short param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_2034 [8192];
  undefined1 auStack_34 [16];
  
  FUN_6809e710(auStack_34,0,0);
  FUN_6809e730(auStack_34,0x80,0x40);
  uVar1 = FUN_68093328(param_1,param_2);
  thunk_EXT_FUN_0000f89e(auStack_2034,0x2000);
  piVar2 = (int *)FUN_6809e5d4(0xb8);
  FUN_68035658(piVar2,0x80,0x40,8,auStack_2034);
  uVar3 = FUN_6809e5d4(0xb4);
  uVar4 = FUN_68148e28(uVar3,0x80,0x40,piVar2);
  FUN_6809dad8(uVar4,0xffffff,0);
  FUN_68091eb8(uVar3,0xffffffff);
  FUN_68084220(uVar3,(int)param_3,(int)param_4,uVar1);
  uVar1 = FUN_6802dce8(param_5,piVar2);
  FUN_6809e3e0(uVar3);
  thunk_FUN_680a8768();
  (**(code **)(*piVar2 + 4))(piVar2);
  return uVar1;
}

