
/* ==== FUN_004c945a @ 004c945a ==== 
 * signature: uint * __stdcall FUN_004c945a(void * param_1)
 * body: 004c945a-004c9489
 */

uint * FUN_004c945a(void *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  if (param_1 == (void *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    uVar2 = *(uint *)((int)param_1 + 0x20);
    if (uVar2 == 0) {
      uVar2 = FUN_004c8e3f(*(short *)((int)param_1 + 0xe));
    }
    puVar1 = FUN_004c90ff(param_1,(byte *)((int)param_1 + (uVar2 & 0xffff) * 4 + 0x28));
  }
  return puVar1;
}


