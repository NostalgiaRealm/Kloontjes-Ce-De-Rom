
/* ==== FUN_100136e9 @ 100136e9 ==== 
 * signature: undefined4 __stdcall FUN_100136e9(undefined * param_1, int param_2)
 * body: 100136e9-1001370e
 */

undefined4 FUN_100136e9(undefined *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  puVar2 = &stack0xfffffffc;
  uVar1 = (*(code *)param_1)(&stack0xfffffffc,param_2 + 0xc);
  *(undefined4 *)(puVar2 + -4) = uVar1;
  return *(undefined4 *)(puVar2 + -4);
}


