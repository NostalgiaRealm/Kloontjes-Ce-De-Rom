
/* ==== FUN_1600_eb0e @ 1600:eb0e ==== 
 * signature: undefined2 __cdecl16far FUN_1600_eb0e(undefined4 param_1)
 * body: 1600:eb0e-1600:eb3a
 */

undefined2 __cdecl16far FUN_1600_eb0e(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  uVar2 = FUN_1180_0242((long *)*(undefined4 *)((int)uVar1 + 0x102c));
  if ((char)uVar2 != '\0') {
    return 0;
  }
  return 1;
}


