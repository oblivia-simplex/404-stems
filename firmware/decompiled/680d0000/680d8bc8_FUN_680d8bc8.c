// FUN_680d8bc8 @ 0x680d8bc8 (282 bytes)

void FUN_680d8bc8(int param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_123 [255];
  
  uVar3 = FUN_68148dc0(*(undefined4 *)(param_1 + 0x34));
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),(int)(short)uRam80bcd1f0);
  puVar4 = (undefined4 *)FUN_68096380((int)(short)uRam80bcd1f0);
  iVar5 = func_0x68003b18(puVar4,(int)(short)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_2_);
  sVar1 = *(short *)(iVar5 + 4);
  sVar2 = *(short *)(iVar5 + 6);
  FUN_680d8d48(param_1,0x40,1,iVar5);
  FUN_680d9238(param_1,5,0xd,s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_,0);
  FUN_680d9238(param_1,0x25,0xd,s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_,1);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
                    /* "Font %10s(%2d)" */
  thunk_EXT_FUN_0000e680(auStack_123,s_Font__10s__2d__680d8ce4,*puVar4,uRam80bcd1f0);
  FUN_68083b20(*(undefined4 *)(param_1 + 0x34),5,0x2c,auStack_123);
                    /* "IconID        %4d" */
  thunk_EXT_FUN_0000e680
            (auStack_123,s_IconID__4d_680d8cf4,
             s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_ + (int)*(short *)(puVar4 + 1));
  FUN_68083b20(*(undefined4 *)(param_1 + 0x34),5,0x33,auStack_123);
                    /* "Range      %3d-%3d" */
  thunk_EXT_FUN_0000e680
            (auStack_123,s_Range__3d__3d_680d8d08,(int)*(short *)((int)puVar4 + 6),
             (int)*(short *)(puVar4 + 2));
  FUN_68083b20(*(undefined4 *)(param_1 + 0x34),5,0x3a,auStack_123);
                    /* "FontNum   %3d(%02Xh)" */
  thunk_EXT_FUN_0000e680
            (auStack_123,s_FontNum__3d__02Xh__680d8d1c,
             s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_,
             s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_);
  FUN_68083b20(*(undefined4 *)(param_1 + 0x34),5,0x41,auStack_123);
                    /* "Size(x/y) %3d x%3d" */
  thunk_EXT_FUN_0000e680(auStack_123,s_Size_x_y___3d_x_3d_680d8d34,(int)sVar1,(int)sVar2);
  FUN_68083b20(*(undefined4 *)(param_1 + 0x34),5,0x48,auStack_123);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),uVar3);
  return;
}

