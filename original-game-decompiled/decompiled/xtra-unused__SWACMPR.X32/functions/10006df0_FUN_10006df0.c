
/* ==== FUN_10006df0 @ 10006df0 ==== 
 * signature: undefined4 __stdcall FUN_10006df0(int param_1)
 * body: 10006df0-10006e21
 */

undefined4 FUN_10006df0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x18);
  *puVar1 = 0;
  iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                    (*(int **)(param_1 + 8),&DAT_100212a0,&DAT_10021290,puVar1);
  if (iVar2 != 0) {
    *puVar1 = 0;
  }
  return 0;
}


