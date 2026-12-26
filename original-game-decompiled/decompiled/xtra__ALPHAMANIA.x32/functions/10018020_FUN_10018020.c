
/* ==== FUN_10018020 @ 10018020 ==== 
 * signature: int __stdcall FUN_10018020(HWND param_1, void * param_2)
 * body: 10018020-100180d4
 */

int FUN_10018020(HWND param_1,void *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  LRESULT LVar3;
  int iVar4;
  int local_8;
  HWND local_4;
  
  local_8 = 0;
  local_4 = GetDlgItem(param_1,0x426);
  LVar3 = SendMessageA(local_4,0x1032,0,0);
  iVar2 = *(int *)((int)param_2 + 0x5c);
  if (LVar3 < 1) {
    FUN_1001fa40(param_2,0xc2);
  }
  else {
    iVar4 = FUN_1001fcf0(param_2,LVar3 * 4 + 4,&local_8);
    if (local_8 != 0) {
      *(undefined4 *)((int)param_2 + 0x5c) = 0;
      return local_8;
    }
    puVar1 = (undefined4 *)(iVar4 + LVar3 * 4);
    *puVar1 = 0xffffffff;
    *(undefined4 **)(iVar2 + 8) = puVar1 + -1;
    FUN_100180e0(local_4,param_2,FUN_10018170,(undefined *)0x0);
    *(int *)(iVar2 + 8) = iVar4;
  }
  return local_8;
}


