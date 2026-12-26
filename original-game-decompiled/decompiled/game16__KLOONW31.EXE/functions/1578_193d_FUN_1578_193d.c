
/* ==== FUN_1578_193d @ 1578:193d ==== 
 * signature: long * __stdcall16far FUN_1578_193d(undefined2 * param_1, uint param_2)
 * body: 1578:193d-1578:19db
 */

long * __stdcall16far FUN_1578_193d(undefined2 *param_1,uint param_2)

{
  long *plVar1;
  int local_6;
  
  if ((param_1 == (undefined2 *)0x0) && (param_2 == 0)) {
    plVar1 = (long *)0x0;
  }
  else {
    if ((param_1[0x10] == 0) && (param_1[0x11] == 0)) {
      local_6 = FUN_11e8_0137();
    }
    else {
      local_6 = param_1[0x10];
    }
    plVar1 = FUN_1578_1274((byte *)(param_1 + local_6 * 2 + 0x14),param_2,param_1,param_2);
  }
  return plVar1;
}


