
/* ==== FUN_100062f0 @ 100062f0 ==== 
 * signature: undefined __cdecl FUN_100062f0(int * param_1)
 * body: 100062f0-10006323
 */

void __cdecl FUN_100062f0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x1c);
  param_1[0x61] = (int)puVar1;
  *puVar1 = FUN_100065a0;
  puVar1[1] = FUN_100066f0;
  *(undefined1 *)(puVar1 + 2) = 0;
  FUN_10006330(param_1);
  return;
}


