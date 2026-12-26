
/* ==== FUN_10003086 @ 10003086 ==== 
 * signature: undefined __fastcall FUN_10003086(CWnd * param_1)
 * body: 10003086-100030c3
 */

void __fastcall FUN_10003086(CWnd *param_1)

{
  int iVar1;
  int unaff_ESI;
  int local_8 [2];
  
  iVar1 = FUN_10001df9((int)(param_1 + 0x3c));
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x3c) + 0x14))(local_8);
    CWnd::SetWindowPos(param_1,(CWnd *)0x0,-1,-1,unaff_ESI,local_8[0],0x1e);
  }
  return;
}


