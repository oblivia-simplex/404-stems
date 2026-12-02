// smpl_reply_prm_value @ 0x680f6780 (182 bytes)
// CSmplMsgManager::ReplyPrmValue (id, smpl, retval)

/* CSmplMsgManager::ReplyPrmValue (id, smpl, retval) */

void smpl_reply_prm_value(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_34 [3];
  undefined1 local_31;
  undefined4 local_28;
  undefined1 uStack_24;
  undefined1 local_23;
  
  uVar1 = prj_get_current(param_2,param_3);
                    /* "CSmplMsgManager::ReplyPrmValue: id=%d, smpl=%d, retval=%d" */
  thunk_EXT_FUN_0000e668(s_CSmplMsgManager__ReplyPrmValue__i_680f6838,param_2,param_3,uVar1);
  FUN_680a01c8(auStack_34);
  local_28 = 0;
  local_31 = 5;
  puVar2 = (undefined4 *)thunk_FUN_6809e5d4(0x20);
  *(char *)puVar2 = (char)param_2;
  *(char *)((int)puVar2 + 1) = (char)((uint)param_2 >> 8);
  *(char *)((int)puVar2 + 3) = (char)((uint)param_3 >> 8);
  *(char *)((int)puVar2 + 5) = (char)((uint)uVar1 >> 8);
  *(char *)((int)puVar2 + 6) = (char)((uint)uVar1 >> 0x10);
  *(char *)((int)puVar2 + 7) = (char)((uint)uVar1 >> 0x18);
  *(char *)((int)puVar2 + 2) = (char)param_3;
  *(char *)(puVar2 + 1) = (char)uVar1;
  puVar3 = (undefined1 *)thunk_FUN_6809e5d4(9);
  *puVar3 = 1;
  *(undefined4 *)(puVar3 + 5) = puVar2[1];
  *(undefined4 *)(puVar3 + 1) = *puVar2;
  FUN_680a0140(auStack_34,puVar3,9,0);
  thunk_FUN_680a8768(puVar3);
  FUN_680a00e8(&uStack_24,auStack_34);
  local_23 = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_24);
  FUN_680a86f0(&uStack_24);
  thunk_FUN_680a8768(puVar2);
  FUN_680a86f0(auStack_34);
  return;
}

