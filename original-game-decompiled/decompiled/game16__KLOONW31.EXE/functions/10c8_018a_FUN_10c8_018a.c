
/* ==== FUN_10c8_018a @ 10c8:018a ==== 
 * signature: uint * __stdcall16far FUN_10c8_018a(long param_1, int param_2)
 * body: 10c8:018a-10c8:01e9
 */

uint * __stdcall16far FUN_10c8_018a(long param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 local_a;
  
  iVar1 = param_2 + -2;
  local_a = (long)iVar1;
  puVar2 = FUN_1068_05e8(3,param_1 + iVar1);
  if ((int)((ulong)puVar2 >> 0x10) != 0 || (uint *)puVar2 != (uint *)0x0) {
    *(long *)((int)*(undefined4 *)puVar2 + 8) = local_a;
    *(long *)((int)*(undefined4 *)puVar2 + 0xc) = local_a + param_1;
    *(int *)((int)*(undefined4 *)puVar2 + 0x10) = iVar1;
  }
  return puVar2;
}


