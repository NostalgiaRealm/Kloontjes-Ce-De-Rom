
/* ==== FUN_15d8_23b2 @ 15d8:23b2 ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_23b2(undefined2 * param_1)
 * body: 15d8:23b2-15d8:23da;15d8:23dc-15d8:23f2
 */

undefined2 __stdcall16far FUN_15d8_23b2(undefined2 *param_1)

{
  int iVar1;
  undefined2 local_8;
  
  iVar1 = (*DAT_1628_261a)();
  if (iVar1 != 0) {
    local_8 = *(undefined2 *)((int)DAT_1628_25c2 + 0xad4);
  }
  *param_1 = local_8;
  return 1;
}


