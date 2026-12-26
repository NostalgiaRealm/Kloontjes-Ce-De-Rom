
/* ==== FUN_1600_f2b0 @ 1600:f2b0 ==== 
 * signature: undefined2 __cdecl16far FUN_1600_f2b0(undefined4 param_1)
 * body: 1600:f2b0-1600:f2d7
 */

undefined2 __cdecl16far FUN_1600_f2b0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  uVar1 = *(undefined4 *)((int)uVar1 + 0x102c);
  if (*(int *)((int)uVar1 + 4) == 4) {
    return 1;
  }
  return 0;
}


