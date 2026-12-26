
/* ==== FUN_100108d0 @ 100108d0 ==== 
 * signature: undefined __stdcall FUN_100108d0(HWND param_1, undefined4 param_2)
 * body: 100108d0-10010ae2
 */

void FUN_100108d0(HWND param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  LRESULT LVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_360 [396];
  undefined1 local_1d4 [388];
  undefined **local_50;
  int *local_4c;
  undefined1 local_48 [28];
  tagRECT local_2c;
  int local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10010af3;
  *unaff_FS_OFFSET = &local_10;
  local_4c = (int *)0x0;
  local_50 = &PTR_FUN_10020830;
  puVar1 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_4c);
  if (local_4c == (int *)0x0) {
    FUN_100175c0(local_360,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_360,&DAT_100220b8);
  }
  local_8 = 0;
  (**(code **)(*local_4c + 0x28))(local_4c,param_2,&local_1c);
  local_8 = 0xffffffff;
  FUN_10010afd();
  if (local_1c != 7) {
    FUN_100181f0(local_1d4,(char *)0x0,(char *)0x0,0,0x800407ef);
    __CxxThrowException_8(local_1d4,&DAT_10022560);
  }
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10020b50;
  puVar1 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar1)(puVar1,&DAT_10020258,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_100175c0(local_1d4,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1d4,&DAT_100220b8);
  }
  local_8 = 1;
  iVar2 = (**(code **)(*local_14 + 0x14))(local_14,param_2);
  if (iVar2 < 1) {
    FUN_100179c0(local_1d4,(char *)0x0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1d4,&DAT_10023878);
  }
  FUN_10014350(local_48,param_2,0);
  iVar4 = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  SendMessageA(param_1,0x14b,0,0);
  if (0 < iVar2) {
    do {
      iVar4 = iVar4 + 1;
      FUN_100143b0(local_48,&local_4c,iVar4);
      SendMessageA(param_1,0x143,0,(LPARAM)local_4c);
    } while (iVar4 < iVar2);
  }
  if (9 < iVar2) {
    iVar2 = 10;
  }
  LVar3 = SendMessageA(param_1,0x154,0,0);
  GetClientRect(param_1,&local_2c);
  SetWindowPos(param_1,(HWND)0x0,0,0,local_2c.right - local_2c.left,
               ((LVar3 * iVar2 + 4) - local_2c.top) + local_2c.bottom,0x16);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_10010ae3();
  local_8 = 0xffffffff;
  FUN_10010aeb();
  *unaff_FS_OFFSET = local_10;
  return;
}


