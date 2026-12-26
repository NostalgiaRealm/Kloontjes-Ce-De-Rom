
/* ==== FUN_12e8_01ca @ 12e8:01ca ==== 
 * signature: undefined4 __stdcall16far FUN_12e8_01ca(undefined4 * param_1, int param_2)
 * body: 12e8:01ca-12e8:021a
 */

undefined4 __stdcall16far FUN_12e8_01ca(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 local_6;
  
  local_6 = 0xffffffff;
  if ((param_2 != 0 || param_1 != (undefined4 *)0x0) && (0 < *(long *)((int)*param_1 + 4))) {
    uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    local_6 = *(undefined4 *)(iVar1 + 0x1a);
    FUN_1608_efd4(0,CONCAT22(*(undefined2 *)(iVar1 + 0x1c),(int)local_6),param_1,param_2);
  }
  return local_6;
}


