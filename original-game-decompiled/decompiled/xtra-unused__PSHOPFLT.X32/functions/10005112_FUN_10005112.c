
/* ==== FUN_10005112 @ 10005112 ==== 
 * signature: undefined2 __cdecl FUN_10005112(undefined4 param_1, int * param_2)
 * body: 10005112-10005171
 */

undefined2 __cdecl FUN_10005112(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined2 local_c;
  
  iVar1 = (**(code **)(**(int **)(DAT_1001e014 + 4) + 0x10))
                    (*(undefined4 *)(DAT_1001e014 + 4),param_1);
  if (iVar1 == 0) {
    *param_2 = 0;
    local_c = 0xff94;
  }
  else {
    *param_2 = iVar1;
    local_c = 0;
  }
  return local_c;
}


