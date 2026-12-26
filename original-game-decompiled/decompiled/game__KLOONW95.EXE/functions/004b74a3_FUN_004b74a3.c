
/* ==== FUN_004b74a3 @ 004b74a3 ==== 
 * signature: undefined1 * __stdcall FUN_004b74a3(void * param_1, undefined1 param_2)
 * body: 004b74a3-004b7506
 */

undefined1 * FUN_004b74a3(void *param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  if (DAT_0052a1b0 == 0) {
    FUN_004b8a59(s_Ctrl__0052a1b4,&DAT_00534e08,0x104);
    if (DAT_00534e08 == 0xff) {
      DAT_0052a1b0 = _strlen(&DAT_00534e09);
    }
    else {
      DAT_0052a1b0 = (size_t)DAT_00534e08;
    }
  }
  FUN_004b8a1f(&DAT_00534e08,param_1);
  puVar1 = (undefined1 *)((int)param_1 + DAT_0052a1b0);
  *puVar1 = param_2;
  return puVar1 + 1;
}


