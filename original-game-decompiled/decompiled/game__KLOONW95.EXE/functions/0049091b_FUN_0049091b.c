
/* ==== FUN_0049091b @ 0049091b ==== 
 * signature: undefined4 * __stdcall FUN_0049091b(undefined4 param_1, int param_2, short param_3)
 * body: 0049091b-00490956
 */

undefined4 * FUN_0049091b(undefined4 param_1,int param_2,short param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    piVar1 = *(int **)(**(int **)(param_2 * 0x16 + 0x10 + *DAT_005349a2) + -4 + param_3 * 4);
    if (piVar1 == (int *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00503027(*(uint **)(*piVar1 + 0x1a),1);
    }
  }
  return puVar2;
}


