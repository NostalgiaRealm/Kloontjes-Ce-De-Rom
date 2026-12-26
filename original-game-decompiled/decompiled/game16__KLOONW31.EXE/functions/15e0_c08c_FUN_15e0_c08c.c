
/* ==== FUN_15e0_c08c @ 15e0:c08c ==== 
 * signature: undefined4 __stdcall16far FUN_15e0_c08c(undefined4 * param_1, int param_2)
 * body: 15e0:c08c-15e0:c0b4
 */

undefined4 __stdcall16far FUN_15e0_c08c(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_2 == 0 && param_1 == (undefined4 *)0x0) {
    return 0;
  }
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  return CONCAT22(*(undefined2 *)(iVar1 + 6),*(undefined2 *)(iVar1 + 4));
}


