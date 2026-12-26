
/* ==== FUN_0043e3a2 @ 0043e3a2 ==== 
 * signature: undefined4 __stdcall FUN_0043e3a2(undefined2 * param_1)
 * body: 0043e3a2-0043e3e0
 */

undefined4 FUN_0043e3a2(undefined2 *param_1)

{
  short sVar1;
  undefined2 local_8 [2];
  
  sVar1 = (*DAT_0053274c)(*DAT_00532760,local_8);
  if (sVar1 != 0) {
    local_8[0] = *(undefined2 *)((int)DAT_00532760 + 0xb5a);
  }
  *param_1 = local_8[0];
  return 1;
}


