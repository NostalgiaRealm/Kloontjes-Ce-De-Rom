
/* ==== FUN_1000b3aa @ 1000b3aa ==== 
 * signature: undefined4 __stdcall FUN_1000b3aa(undefined * param_1, int param_2)
 * body: 1000b3aa-1000b3cf
 */

undefined4 FUN_1000b3aa(undefined *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  puVar2 = &stack0xfffffffc;
  uVar1 = (*(code *)param_1)(&stack0xfffffffc,param_2 + 0xc);
  *(undefined4 *)(puVar2 + -4) = uVar1;
  return *(undefined4 *)(puVar2 + -4);
}


