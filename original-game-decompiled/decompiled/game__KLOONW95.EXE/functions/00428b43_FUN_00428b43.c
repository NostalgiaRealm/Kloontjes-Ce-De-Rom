
/* ==== FUN_00428b43 @ 00428b43 ==== 
 * signature: bool __stdcall FUN_00428b43(short param_1)
 * body: 00428b43-00428b8a
 */

bool FUN_00428b43(short param_1)

{
  int *piVar1;
  
  piVar1 = FUN_004a7c33(0x40e);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)*piVar1 = 0;
    *(undefined4 *)(*piVar1 + 2) = 0;
    *(undefined2 *)(*piVar1 + 6) = 0x300;
    *(undefined2 *)(*piVar1 + 8) = 0x100;
  }
  *(int **)(*DAT_0052776c + (short)(param_1 + -1) * 4) = piVar1;
  return (bool)('\x01' - (piVar1 == (int *)0x0));
}


