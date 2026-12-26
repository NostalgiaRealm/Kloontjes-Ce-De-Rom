
/* ==== FUN_15d0_7294 @ 15d0:7294 ==== 
 * signature: undefined2 __cdecl16far FUN_15d0_7294(ulong * param_1, ulong * param_2)
 * body: 15d0:7294-15d0:72be;15d0:72c0-15d0:72c6;15d0:72c8-15d0:72cf
 */

undefined2 __cdecl16far FUN_15d0_7294(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)((int)(ulong *)param_1 + 2);
  if (*param_1 < *param_2) {
    return 0xffff;
  }
  uVar2 = *(uint *)((int)(ulong *)param_2 + 2);
  if ((uVar2 <= uVar1) && ((uVar2 < uVar1 || ((uint)*param_2 < (uint)*param_1)))) {
    return 1;
  }
  return 0;
}


