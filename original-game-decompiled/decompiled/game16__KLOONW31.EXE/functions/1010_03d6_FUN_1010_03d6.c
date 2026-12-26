
/* ==== FUN_1010_03d6 @ 1010:03d6 ==== 
 * signature: undefined4 __stdcall16far FUN_1010_03d6(int * param_1, int param_2, undefined2 * param_3)
 * body: 1010:03d6-1010:0402
 */

undefined4 __stdcall16far FUN_1010_03d6(int *param_1,int param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_3 >> 0x10);
  if (param_2 != 0 || param_1 != (int *)0x0) {
    uVar1 = FUN_1128_0000((int)(undefined2 *)param_3,iVar2);
    *param_1 = (int)(char)uVar1;
  }
  return CONCAT22(((undefined2 *)param_3)[1],*param_3);
}


