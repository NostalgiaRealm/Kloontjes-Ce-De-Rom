
/* ==== FUN_10d0_01f2 @ 10d0:01f2 ==== 
 * signature: undefined4 __stdcall16far FUN_10d0_01f2(undefined4 param_1)
 * body: 10d0:01f2-10d0:0203
 */

undefined4 __stdcall16far FUN_10d0_01f2(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0xe),*(undefined2 *)((int)param_1 + 0xc));
}


