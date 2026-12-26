
/* ==== FUN_1608_df06 @ 1608:df06 ==== 
 * signature: undefined __stdcall16far FUN_1608_df06(undefined2 * param_1, int param_2, undefined2 param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1608:df06-1608:df36
 */

void __stdcall16far
FUN_1608_df06(undefined2 *param_1,int param_2,undefined2 param_3,undefined4 *param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_4 >> 0x10);
  iVar1 = (int)*param_4;
  FUN_1120_0a98((long)*(int *)(iVar1 + 0x12),
                (undefined2 *)
                CONCAT22(uVar2,(undefined2 *)
                               (*(int *)(iVar1 + 0x12) * param_2 + *(int *)(iVar1 + 0x10) + iVar1)),
                param_1);
  return;
}


