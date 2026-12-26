
/* ==== FUN_100095b0 @ 100095b0 ==== 
 * signature: undefined4 __stdcall FUN_100095b0(int param_1, undefined4 * param_2)
 * body: 100095b0-100095f9
 */

undefined4 FUN_100095b0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xc);
  if (param_2 != (undefined4 *)0x0) {
    if ((HWND)*param_2 != (HWND)0x0) {
      RevokeDragDrop((HWND)*param_2);
    }
    if ((LPUNKNOWN)param_2[1] != (LPUNKNOWN)0x0) {
      CoLockObjectExternal((LPUNKNOWN)param_2[1],0,1);
      (**(code **)(*(int *)param_2[1] + 8))((int *)param_2[1]);
    }
    (**(code **)(*piVar1 + 0x10))(piVar1,param_2);
  }
  return 0;
}


