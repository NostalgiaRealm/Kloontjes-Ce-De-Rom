
/* ==== FUN_1000532e @ 1000532e ==== 
 * signature: undefined1 __stdcall FUN_1000532e(void)
 * body: 1000532e-1000536a
 */

undefined1 FUN_1000532e(void)

{
  int *piVar1;
  undefined1 local_8;
  
  local_8 = 0;
  piVar1 = (int *)*DAT_1001e014;
  if (piVar1 != (int *)0x0) {
    local_8 = (**(code **)(*piVar1 + 0x1c))(piVar1);
  }
  return local_8;
}


