
/* ==== FUN_00506910 @ 00506910 ==== 
 * signature: int __cdecl FUN_00506910(undefined4 param_1, uint * param_2)
 * body: 00506910-00506929
 */

int __cdecl FUN_00506910(undefined4 param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_005067b0(param_2);
  if (iVar1 == 0) {
    *(undefined1 *)(param_2 + 1) = 1;
    iVar1 = 0;
  }
  return iVar1;
}


