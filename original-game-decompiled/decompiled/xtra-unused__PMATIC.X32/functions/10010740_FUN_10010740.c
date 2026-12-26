
/* ==== FUN_10010740 @ 10010740 ==== 
 * signature: undefined4 __stdcall FUN_10010740(undefined4 * param_1)
 * body: 10010740-10010765
 */

undefined4 FUN_10010740(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4;
  
  iVar2 = 3;
  do {
    uVar1 = *(undefined1 *)*param_1;
    iVar3 = iVar2 + -1;
    *param_1 = (undefined1 *)*param_1 + 1;
    *(undefined1 *)((int)&local_4 + iVar2) = uVar1;
    iVar2 = iVar3;
  } while (-1 < iVar3);
  return local_4;
}


