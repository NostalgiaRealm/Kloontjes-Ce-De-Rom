
/* ==== FUN_004a8369 @ 004a8369 ==== 
 * signature: undefined2 __stdcall FUN_004a8369(void * param_1, undefined4 * param_2, uint param_3)
 * body: 004a8369-004a83a4
 */

undefined2 FUN_004a8369(void *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  *DAT_0053741c = 0;
  puVar1 = FUN_004a7c33(param_3);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004a81cd(param_1,(void *)*puVar1,param_3);
  }
  *param_2 = puVar1;
  return *DAT_0053741c;
}


