
/* ==== thunk_FUN_1001ee60 @ 1001b3f0 ==== 
 * signature: undefined __fastcall thunk_FUN_1001ee60(int * param_1)
 * body: 1001b3f0-1001b3f4
 * thunk to: FUN_1001ee60
 */

void __fastcall thunk_FUN_1001ee60(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (*(code *)**(undefined4 **)((int)piVar1 + *(int *)(*piVar1 + 4)))(1);
  }
  if (param_1[2] != 0) {
    FUN_1001fd20((void *)param_1[4],param_1[2]);
  }
  return;
}


