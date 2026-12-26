
/* ==== FUN_1448_21ee @ 1448:21ee ==== 
 * signature: undefined4 __stdcall16far FUN_1448_21ee(long * param_1, undefined2 param_2)
 * body: 1448:21ee-1448:2234;1448:2236-1448:224b
 */

undefined4 __stdcall16far FUN_1448_21ee(long *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_e;
  int iStack_8;
  undefined2 local_4;
  
  uVar2 = 0;
  local_4 = 0;
  puVar1 = FUN_1188_0476(&local_e,param_2);
  if (*(int *)((int)puVar1 + 2) == 0) {
    uVar2 = 0xbc5;
    local_4 = 0x8004;
    *param_1 = 0;
  }
  else {
    iStack_8 = (int)((ulong)*puVar1 >> 0x10);
    *param_1 = (long)iStack_8;
  }
  return CONCAT22(local_4,uVar2);
}


