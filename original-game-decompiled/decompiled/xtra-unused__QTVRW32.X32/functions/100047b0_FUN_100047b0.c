
/* ==== FUN_100047b0 @ 100047b0 ==== 
 * signature: undefined __cdecl FUN_100047b0(int param_1, int param_2)
 * body: 100047b0-100047d6
 */

void __cdecl FUN_100047b0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_10007970(*(int *)(param_1 + 0x34));
  (**(code **)(**(int **)(param_1 + 0x24) + 0x58))
            (*(int **)(param_1 + 0x24),iVar1 != 0,param_2 + 0xc);
  return;
}


