
/* ==== FUN_1600_3b4a @ 1600:3b4a ==== 
 * signature: undefined2 __cdecl16far FUN_1600_3b4a(undefined4 param_1)
 * body: 1600:3b4a-1600:3b74
 */

undefined2 __cdecl16far FUN_1600_3b4a(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(long *)((int)param_1 + 0x12) == -1) {
    return 0x50;
  }
  *(undefined4 *)((int)param_1 + 0x12) = 0xffffffff;
  return 0;
}


