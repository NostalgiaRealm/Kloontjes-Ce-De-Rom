
/* ==== FUN_1610_81c2 @ 1610:81c2 ==== 
 * signature: undefined4 __stdcall16far FUN_1610_81c2(undefined4 * param_1, int param_2)
 * body: 1610:81c2-1610:81ea
 */

undefined4 __stdcall16far FUN_1610_81c2(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_2 == 0 && param_1 == (undefined4 *)0x0) {
    return 0;
  }
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  return CONCAT22(*(undefined2 *)(iVar1 + 10),*(undefined2 *)(iVar1 + 8));
}


