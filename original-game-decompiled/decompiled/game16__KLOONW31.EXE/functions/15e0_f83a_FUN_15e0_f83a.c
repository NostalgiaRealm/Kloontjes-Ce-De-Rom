
/* ==== FUN_15e0_f83a @ 15e0:f83a ==== 
 * signature: undefined __stdcall16far FUN_15e0_f83a(undefined4 * param_1, undefined2 * param_2, int param_3, undefined2 param_4, undefined4 * param_5, undefined2 param_6)
 * body: 15e0:f83a-15e0:f892
 */

void __stdcall16far
FUN_15e0_f83a(undefined4 *param_1,undefined2 *param_2,int param_3,undefined2 param_4,
             undefined4 *param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_5 >> 0x10);
  iVar1 = (int)*param_5;
  FUN_1120_0a98(*(long *)(iVar1 + 8),param_2,
                (undefined2 *)
                CONCAT22(uVar2,(undefined2 *)
                               ((*(int *)(iVar1 + 8) + 0x18) * param_3 + *(int *)(iVar1 + 0x54) +
                                iVar1 + 0x18)));
  uVar2 = (undefined2)((ulong)*param_5 >> 0x10);
  iVar1 = (int)*param_5;
  *param_1 = *(undefined4 *)
              (iVar1 + (*(int *)(iVar1 + 8) + 0x18) * param_3 + *(int *)(iVar1 + 0x54) + 0x14);
  return;
}


