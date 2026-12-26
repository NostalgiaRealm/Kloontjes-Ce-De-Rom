
/* ==== FUN_1001f753 @ 1001f753 ==== 
 * signature: undefined4 * __fastcall FUN_1001f753(undefined4 * param_1)
 * body: 1001f753-1001f76e
 */

undefined4 * __fastcall FUN_1001f753(undefined4 *param_1)

{
  LPVOID pvVar1;
  
  param_1[1] = 0;
  pvVar1 = FUN_1002885f();
  *param_1 = *(undefined4 *)((int)pvVar1 + 0x10);
  *(undefined4 *)((int)pvVar1 + 0x10) = param_1;
  return param_1;
}


