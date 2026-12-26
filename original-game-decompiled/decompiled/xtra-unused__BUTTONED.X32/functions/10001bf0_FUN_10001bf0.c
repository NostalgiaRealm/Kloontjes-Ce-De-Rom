
/* ==== FUN_10001bf0 @ 10001bf0 ==== 
 * signature: undefined4 __cdecl FUN_10001bf0(undefined4 * param_1)
 * body: 10001bf0-10001c13
 */

undefined4 __cdecl FUN_10001bf0(undefined4 *param_1)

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


