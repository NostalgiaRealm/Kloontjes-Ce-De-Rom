
/* ==== FUN_1578_1b69 @ 1578:1b69 ==== 
 * signature: undefined4 __stdcall16far FUN_1578_1b69(undefined4 * param_1, undefined2 param_2)
 * body: 1578:1b69-1578:1bd3
 */

undefined4 __stdcall16far FUN_1578_1b69(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_c;
  undefined2 local_a;
  undefined4 local_8;
  
  local_c = 0;
  local_a = 0;
  local_8 = (undefined4 *)CONCAT22(param_2,param_1);
  if ((*(int *)((int)*local_8 + 0xe) == -0x4000) && ((*(uint *)((int)*local_8 + 0x32) & 0x20) != 0))
  {
    uVar2 = (undefined2)((ulong)*local_8 >> 0x10);
    iVar1 = (int)*local_8;
    local_c = *(undefined2 *)(iVar1 + 0x40);
    local_a = *(undefined2 *)(iVar1 + 0x42);
  }
  return CONCAT22(local_a,local_c);
}


