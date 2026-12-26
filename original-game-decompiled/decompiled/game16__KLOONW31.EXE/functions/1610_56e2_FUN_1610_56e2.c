
/* ==== FUN_1610_56e2 @ 1610:56e2 ==== 
 * signature: undefined1 __stdcall16far FUN_1610_56e2(ulong * param_1, undefined4 param_2)
 * body: 1610:56e2-1610:5714
 */

undefined1 __stdcall16far FUN_1610_56e2(ulong *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  uint local_c [4];
  undefined1 local_3;
  
  local_3 = 0;
  uVar1 = FUN_1610_5618((uint *)CONCAT22(unaff_SS,local_c),param_2);
  if ((char)uVar1 != '\0') {
    local_3 = 1;
    FUN_1138_0600((undefined4 *)local_c,unaff_SS,param_1);
  }
  return local_3;
}


