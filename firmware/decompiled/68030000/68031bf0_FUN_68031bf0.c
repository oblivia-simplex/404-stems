// FUN_68031bf0 @ 0x68031bf0 (198 bytes)

void FUN_68031bf0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  
  if (param_4 == -1) {
    sVar1 = prm_get(&DAT_82e009d0,0,0xffffffff);
    sVar2 = prm_get(&DAT_82e009d0,1,0xffffffff);
    prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar2 + sVar1 * 0x10));
  }
  if (0x11 < param_3 - 0x273U) {
                    /* "USB DRIVER" */
    switch(param_3) {
    case 0:
      thunk_EXT_FUN_0000f4a8(param_2,s_USB_DRIVER_68031e00);
      return;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x23:
    case 0x24:
    case 0x26:
    case 0x27:
      goto switchD_68031c7c_caseD_1;
    case 0x22:
    case 0x29:
      thunk_EXT_FUN_0000f4a8(param_2,0x80241d72);
      return;
    case 0x25:
    case 0x28:
                    /* "PAN" */
      thunk_EXT_FUN_0000f4a8(param_2,s_PAN_8024444b);
      return;
    default:
      if (param_3 == 0x5c) {
                    /* "ROUTING" */
        thunk_EXT_FUN_0000f4a8(param_2,s_ROUTING_68031e0c);
        return;
      }
switchD_68031c7c_caseD_1:
                    /* "_L)" */
      thunk_EXT_FUN_0000f4a8
                (param_2,*(undefined4 *)
                          (s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + param_3 * 4 + 400));
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x68031c08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_68031c0c + (uint)*(ushort *)(&DAT_68031c0c + (param_3 + -0x273) * 2) * 2))();
  return;
}

