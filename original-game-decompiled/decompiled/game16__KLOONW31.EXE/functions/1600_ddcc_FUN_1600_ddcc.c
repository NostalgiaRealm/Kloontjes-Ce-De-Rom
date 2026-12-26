
/* ==== FUN_1600_ddcc @ 1600:ddcc ==== 
 * signature: long __stdcall16far FUN_1600_ddcc(undefined1 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1600:ddcc-1600:de57
 */

long __stdcall16far FUN_1600_ddcc(undefined1 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  long lVar2;
  long local_12;
  long local_e;
  
  puVar1 = (undefined2 *)((int)*param_2 + 0x28);
  lVar2 = (*(code *)*puVar1)();
  if (lVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_2 + 0x3c);
    lVar2 = (*(code *)*puVar1)();
  }
  if ((lVar2 == 0) && (local_12 == local_e)) {
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  if (lVar2 == -0x7ffbed20) {
    lVar2 = 0;
  }
  return lVar2;
}


