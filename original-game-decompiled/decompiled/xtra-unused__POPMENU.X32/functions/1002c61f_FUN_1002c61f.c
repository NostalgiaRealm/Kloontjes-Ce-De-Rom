
/* ==== FUN_1002c61f @ 1002c61f ==== 
 * signature: undefined4 __stdcall FUN_1002c61f(HMENU param_1, uint param_2, uint param_3)
 * body: 1002c61f-1002c688
 */

undefined4 FUN_1002c61f(HMENU param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_1002cbfe(param_3,param_2);
  RemoveMenu(param_1,(int)(short)param_2 - 1,0x400);
  InsertMenuA(param_1,(int)(short)param_2 - 1,0x500,uVar1 & 0xffff,(LPCSTR)(uVar1 & 0xffff));
  return 0;
}


