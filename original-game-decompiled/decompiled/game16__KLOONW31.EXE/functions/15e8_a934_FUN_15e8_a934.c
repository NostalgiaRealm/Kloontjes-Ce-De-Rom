
/* ==== FUN_15e8_a934 @ 15e8:a934 ==== 
 * signature: uint * __stdcall16far FUN_15e8_a934(long param_1)
 * body: 15e8:a934-15e8:a975
 */

uint * __stdcall16far FUN_15e8_a934(long param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  
  puVar2 = FUN_1068_05e8(3,param_1 + 0xd);
  if ((int)((ulong)puVar2 >> 0x10) != 0 || (uint *)puVar2 != (uint *)0x0) {
    puVar1 = *(undefined4 **)puVar2;
    *puVar1 = 0;
    ((undefined4 *)puVar1)[1] = param_1;
  }
  return puVar2;
}


