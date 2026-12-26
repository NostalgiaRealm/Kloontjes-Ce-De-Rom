
/* ==== FUN_1002cd84 @ 1002cd84 ==== 
 * signature: undefined __thiscall FUN_1002cd84(void * this, HINSTANCE param_1)
 * body: 1002cd84-1002ce43
 */

void __thiscall FUN_1002cd84(void *this,HINSTANCE param_1)

{
  int iVar1;
  DWORD DVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_90 [4];
  undefined4 local_8c;
  CHAR local_88 [120];
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002ce50;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  iVar1 = FUN_1001407d((void *)((int)this + 0x95c),this,param_1);
  if (iVar1 == 0) {
    DVar2 = GetLastError();
    wsprintfA(local_88,s__s___lu_creating_menu_s_controll_10041c10,s_PopMenu_Xtra_Error__10041bfc,
              DVar2);
    FUN_10006d90();
    puVar3 = FUN_10002d20(local_90,0xffffe0ab);
    local_8 = 0;
    local_8c = *puVar3;
    __CxxThrowException_8(&local_8c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1002ce44();
  }
  FUN_1002ce5a();
  return;
}


