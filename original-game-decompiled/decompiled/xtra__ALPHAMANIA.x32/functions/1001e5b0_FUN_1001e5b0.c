
/* ==== FUN_1001e5b0 @ 1001e5b0 ==== 
 * signature: undefined4 __fastcall FUN_1001e5b0(void * param_1)
 * body: 1001e5b0-1001e5f5
 */

undefined4 __fastcall FUN_1001e5b0(void *param_1)

{
  int iVar1;
  
  if (*(int *)((int)param_1 + 0x68) != 0x20) {
    iVar1 = FUN_10002750(*(int *)((int)param_1 + 0x88));
    if (iVar1 == 0) {
      return 0xfffffece;
    }
    FUN_10005220(param_1,iVar1,(undefined *)0x0);
    *(undefined4 *)((int)param_1 + 0x68) = 0x20;
    FUN_100027a0(*(int *)((int)param_1 + 0x88));
  }
  return 0;
}


